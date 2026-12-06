int32_t IMP_FrameSource_GetTimedFrame(int32_t chnNum, int32_t* ts, int32_t block, void* buf, int32_t* out)
{
    if (chnNum >= 12) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xd7e, "IMP_FrameSource_GetTimedFrame", "%s(): Invalid chnNum %d\n", "IMP_FrameSource_GetTimedFrame", chnNum);
        return 0x80010001;
    }

    uint32_t fs_base = get_framesource();
    uint32_t offset = ((chnNum << 2) + (chnNum << 4) - chnNum) << 6;
    void* mutex = (void*)((char*)fs_base + offset + 0x2b0);
    pthread_mutex_lock(mutex);

    char* chn_ptr = (char*)fs_base + offset;
    if (*(uint32_t*)(chn_ptr + 0x30c) == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xd86, "IMP_FrameSource_GetTimedFrame", "%d(): should set fifo_frame_maxcnt first\n", 0xd86);
        pthread_mutex_unlock(mutex);
        return 0x80012000;
    }

    uint32_t fifo = *(uint32_t*)(chn_ptr + 0x308);
    if (fifo == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xd8b, "IMP_FrameSource_GetTimedFrame", "%d(): fifo frame is null\n", 0xd8b);
        pthread_mutex_unlock(mutex);
        return 0x80012000;
    }

    int32_t ts_lo = ts[0];
    int32_t ts_hi = ts[1];

    while (1) {
        int32_t has_data = 0;
        uint32_t node_ptr = 0;
        fifo_head(fifo, (uintptr_t)&has_data, (uintptr_t)&node_ptr);

        if (has_data != 0) {
            uint32_t frame_ptr = *(uint32_t*)node_ptr;
            int32_t fts_hi = *(int32_t*)(frame_ptr + 0x2c);
            int32_t fts_lo = *(int32_t*)(frame_ptr + 0x28);

            if (fts_hi > ts_hi || (fts_hi == ts_hi && fts_lo >= ts_lo)) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xda6, "IMP_FrameSource_GetTimedFrame", "%d(): ts too small ts: %lld, fts: %lld\n", 0xda6, ts_lo, ts_hi, fts_lo, fts_hi);
                break;
            }

            while (1) {
                fifo_node_next(fifo, (uintptr_t)&has_data, (uintptr_t)&node_ptr);
                if (has_data == 0) break;

                uint32_t next_frame_ptr = *(uint32_t*)node_ptr;
                int32_t nfts_hi = *(int32_t*)(next_frame_ptr + 0x2c);
                int32_t nfts_lo = *(int32_t*)(next_frame_ptr + 0x28);

                if (nfts_hi > ts_hi || (nfts_hi == ts_hi && nfts_lo >= ts_lo)) {
                    int32_t diff_lo = nfts_lo - ts_lo;
                    int32_t diff_hi = ts_hi - fts_hi;
                    int32_t borrow_lo = (nfts_lo < diff_lo) ? 1 : 0;
                    int32_t borrow_hi = (ts_lo < diff_hi) ? 1 : 0;
                    int32_t val1 = nfts_hi - ts_hi - borrow_lo;
                    int32_t val2 = ts_hi - fts_hi - borrow_hi;

                    void* dest = buf;
                    if (val2 >= val1) {
                        if (val1 == val2 && diff_hi < diff_lo) {
                            frame_ptr = *(uint32_t*)node_ptr;
                        }
                    } else {
                        frame_ptr = *(uint32_t*)node_ptr;
                        dest = buf;
                    }

                    if (dest != 0) {
                        uint32_t type = *(uint32_t*)(frame_ptr + 0x10);
                        if (type < 2) {
                            uint32_t w = *(uint32_t*)(frame_ptr + 0x8);
                            uint32_t h = *(uint32_t*)(frame_ptr + 0xc);
                            uint32_t data_ptr = *(uint32_t*)(frame_ptr + 0x1c);
                            uint32_t size = w * h;
                            memcpy(dest, (void*)data_ptr, size);
                            uint32_t aligned_h = (h + 15) & 0xfffffff0;
                            uint32_t uv_ptr = aligned_h * w + data_ptr;
                            memcpy((char*)dest + size, (void*)uv_ptr, size >> 1);
                        } else {
                            uint32_t data_ptr = *(uint32_t*)(frame_ptr + 0x1c);
                            uint32_t size = *(uint32_t*)(frame_ptr + 0x14);
                            memcpy(dest, (void*)data_ptr, size);
                        }
                    }

                    if (*(uint32_t*)(frame_ptr + 0x10) < 2) {
                        uint32_t w = *(uint32_t*)(frame_ptr + 0x8);
                        uint32_t h = *(uint32_t*)(frame_ptr + 0xc);
                        *(uint32_t*)(frame_ptr + 0x14) = (w * h * 3) >> 1;
                    }

                    if (out != 0) {
                        uint32_t* src = (uint32_t*)frame_ptr;
                        uint32_t* dst = (uint32_t*)out;
                        uint32_t* end = (uint32_t*)((char*)frame_ptr + 48);
                        while (src != end) {
                            ((void **)dst)[0] = src[0];
                            ((void **)dst)[1] = src[1];
                            ((void **)dst)[2] = src[2];
                            ((void **)dst)[3] = src[3];
                            src += 4;
                            dst += 4;
                        }
                    }

                    pthread_mutex_unlock(mutex);
                    imp_log_fun(2, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xde2, "IMP_FrameSource_GetTimedFrame", "%s chnNum:%d\n", "IMP_FrameSource_GetTimedFrame", *(uint32_t*)((char*)fs_base + offset + 0x20));
                    return 0;
                }

                fts_lo = nfts_lo;
                fts_hi = nfts_hi;
                node_ptr = (uint32_t)node_ptr; 
            }
        }

        imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xdb9, "IMP_FrameSource_GetTimedFrame", "%d(): ts too large %lld\n", 0xdb9, ts_lo, ts_hi);

        if (block == 0) {
            pthread_mutex_unlock(mutex);
            return 0x80010040;
        }

        *(uint32_t*)(chn_ptr + 0x320) = 1;
        *(uint32_t*)(chn_ptr + 0x318) = ts_lo;
        *(uint32_t*)(chn_ptr + 0x31c) = ts_hi;

        int32_t tv[2];
        gettimeofday(tv, 0);
        int32_t abstime[2];
        ((void **)abstime)[0] = tv[0] + 5;
        ((void **)abstime)[1] = tv[1] * 1000;
        int32_t wait_ret = pthread_cond_timedwait((void*)(chn_ptr + 0x328), mutex, abstime);
        *(uint32_t*)(chn_ptr + 0x320) = 0;

        if (wait_ret != 0) {
            if (wait_ret == 0x91) {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xdc5, "IMP_FrameSource_GetTimedFrame", "%d(): wait timed frame timeout %lld\n", 0xdc5, ts_lo, ts_hi);
            } else {
                imp_log_fun(6, IMP_Log_Get_Option(), 2, "Framesource", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c", 0xdc9, "IMP_FrameSource_GetTimedFrame", "%d(): pthread_cond_timedwait err\t%lld\n", 0xdc9, ts_lo, ts_hi);
            }
            break;
        }
    }

    pthread_mutex_unlock(mutex);
    return 0x80012000;
}
