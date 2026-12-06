int32_t i264e_init(uint32_t* arg1) {
    uint32_t* h = (uint32_t*)calloc(0x41e0, 1);
    if (!h) {
        i264e_log(0, 0, "malloc i264e handler h failed\n");
        return 0;
    }
    *(uint32_t*)((char*)h + 0x41c0) = (uint32_t)h;
    uint32_t* src = arg1;
    uint32_t* dst = h;
    uint32_t* end = arg1 + 0xd8;
    do {
        *(uint32_t*)((char*)dst + 0) = *(uint32_t*)((char*)src + 0);
        *(uint32_t*)((char*)dst + 4) = *(uint32_t*)((char*)src + 4);
        *(uint32_t*)((char*)dst + 8) = *(uint32_t*)((char*)src + 8);
        *(uint32_t*)((char*)dst + 12) = *(uint32_t*)((char*)src + 12);
        src += 4;
        dst += 4;
    } while (src != end);

    if (i264e_validate_parameters((uintptr_t)h) < 0) goto cleanup_free;

    i264e_sps_init((uintptr_t)h + 0xc30, *(uint32_t*)((char*)h + 0x29c), (uintptr_t)h);
    i264e_pps_init((uintptr_t)h + 0xd3c, *(uint32_t*)((char*)h + 0x29c), (uintptr_t)h, (uintptr_t)h + 0xc30);
    i264e_validate_levels((uintptr_t)h, 1);
    i264e_bitstream_init((void*)((char*)h + 0xda0));
    c_mc_init((void*)((char*)h + 0xdb0));

    if (*(uint32_t*)((char*)h + 0x98) == 0) {
        i264e_log((uintptr_t)h, 0, "[func:%s,line:%d]unsupport cabac\n", "i264e_init", 0x53);
        goto cleanup_free;
    }
    if (i264e_cabac_init((uintptr_t)h) < 0) goto cleanup_free;

    {
        void* sh_a0 = (void*)((char*)h + 0xdd4);
        int32_t sh_a1 = *(int32_t*)((char*)h + 0x2c);
        int32_t sh_a2 = *(int32_t*)((char*)h + 0xc0);
        int32_t sh_a3 = *(int32_t*)((char*)h + 0xc4);
        int32_t sh_t0 = *(int32_t*)((char*)h + 0xc8);
        int32_t sh_t1 = *(int32_t*)((char*)h + 0xcc);
        int32_t sh_t2 = *(int32_t*)((char*)h + 0xd8);
        void* sh_t3 = (void*)((char*)h + 0x13f0);
        void* sh_t4 = (void*)((char*)h + 0x19b8);
        void* sh_t5 = (void*)((char*)h + 0x1e10);
        int32_t sh_t6 = *(int32_t*)((char*)h + 0x30);
        int32_t sh_t7 = *(int32_t*)((char*)h + 0x34);
        int32_t sh_t8 = *(int32_t*)((char*)h + 0x38);
        (void)sh_a0; (void)sh_a1; (void)sh_a2; (void)sh_a3;
        (void)sh_t0; (void)sh_t1; (void)sh_t2; (void)sh_t3;
        (void)sh_t4; (void)sh_t5; (void)sh_t6; (void)sh_t7; (void)sh_t8;
    }

    uint32_t v1_4 = 0;
    if (*(uint32_t*)((char*)h + 0x10) == 0) {
        v1_4 = *(uint32_t*)((char*)h + 0x28);
    }
    *(uint32_t*)((char*)h + 0x20f8) = v1_4;

    uint32_t v0 = 392;
    uint32_t clz = 0;
    while ((v0 << clz & 0x80000000) == 0) clz++;
    if (clz != 23) {
        i264e_log((uintptr_t)h, 0, "CLZ test failed: i264e has been miscompiled!\n");
        goto cleanup_cabac;
    }

    uint32_t v1 = *(uint32_t*)((char*)h + 0x3c) + 15;
    v0 = *(uint32_t*)((char*)h + 0x40) + 15;
    v1 &= ~15;
    v0 &= ~15;
    v0 = v1 * v0;
    *(uint32_t*)((char*)h + 0x2fd4) = *(uint32_t*)((char*)h + 0xe0);
    *(uint32_t*)((char*)h + 0x3c58) = 0;
    uint32_t v1_cmp = v0 < 0xf3140;
    v0 += 4352;
    if (v1_cmp) v0 = 0xf4240;
    *(uint32_t*)((char*)h + 0x3c64) = v0;
    if (i264e_threadpool_init((void*)((char*)h + 0x26c8), 0, *(uint32_t*)((char*)h + 0x28), 0) < 0) {
        i264e_log((uintptr_t)h, 0, "threadpool init failed\n", 0);
        goto cleanup_cabac;
    }

    uint32_t num_threads = *(uint32_t*)((char*)h + 0x28);
    uint32_t* s5 = (uint32_t*)((char*)h + 0x2c80);
    *(uint32_t*)((char*)h + 0x41c0) = (uint32_t)h;
    *(uint32_t*)((char*)h + 0x41d0) = (uint32_t)s5;

    if (num_threads < 2) {
        *(uint32_t*)((char*)h + 0x41d8) = (uint32_t)s5;
        *(uint32_t*)((char*)h + 0x2fd0) = (uint32_t)s5;
        *(uint32_t*)((char*)h + 0x2fcc) = (uint32_t)s5;
        goto setup_done;
    }

    uint32_t* malloc_buf = (uint32_t*)malloc(5456);
    *(uint32_t*)((char*)h + 0x41d4) = (uint32_t)malloc_buf;
    if (!malloc_buf) {
        i264e_log((uintptr_t)h, 0, "malloc failed\n", 123);
        goto cleanup_threadpool;
    }

    uint32_t s3 = *(uint32_t*)((char*)h + 0x2c0) + 3;
    uint32_t* s7 = (uint32_t*)((char*)h + 0x41d0);
    uint32_t* s4 = (uint32_t*)((char*)h + 0x1e18);
    uint32_t* s1 = s7;
    uint32_t s2 = 0;
    uint32_t* s6 = (uint32_t*)((char*)s5 + 5456);

    for (;;) {
        *(uint32_t*)((char*)s5 + 1008) = (uint32_t)s4;
        *(uint32_t*)((char*)s5 + 1012) = (uint32_t)((char*)s4 + 744);
        if (pthread_mutex_init((void*)((char*)s5 + 888), 0) < 0) {
            i264e_log((uintptr_t)h, 0, "mutex init failed\n", s2);
            goto cleanup_loop;
        }
        if (pthread_cond_init((void*)(*(uint32_t*)((char*)s1 + 0) + 912), 0) < 0) {
            i264e_log((uintptr_t)h, 0, "cond init 1 failed\n", s2);
            goto cleanup_loop;
        }
        if (pthread_cond_init((void*)(*(uint32_t*)((char*)s1 + 0) + 960), 0) < 0) {
            i264e_log((uintptr_t)h, 0, "cond init 2 failed\n", s2);
            goto cleanup_loop;
        }
        if (i264e_icodec_io_init((uintptr_t)h, *(uint32_t*)((char*)s1 + 0) + 2880) < 0) {
            i264e_log((uintptr_t)h, 0, "icodec io init failed\n", s2);
            goto cleanup_loop;
        }

        uint32_t* s8 = (uint32_t*)*(uint32_t*)((char*)s1 + 0);
        if (*(uint32_t*)((char*)h + 0x14) == 0) {
            uint32_t* buf = (uint32_t*)memalign(32, *(uint32_t*)((char*)s8 + 4068));
            if (!buf) {
                i264e_log((uintptr_t)h, 0, "memalign failed\n", s2);
                goto cleanup_loop;
            }
            *(uint32_t*)((char*)s8 + 4072) = (uint32_t)buf;
        }
        uint32_t* buf2 = (uint32_t*)memalign(32, s3 << 5);
        if (!buf2) {
            i264e_log((uintptr_t)h, 0, "memalign 2 failed\n", s2);
            goto cleanup_loop;
        }
        *(uint32_t*)((char*)s8 + 4064) = (uint32_t)buf2;
        *(uint32_t*)((char*)s8 + 4060) = s3;

        s2++;
        if (s2 >= num_threads) break;
        s3 = *(uint32_t*)((char*)h + 0x2c0) + 3;
        
        uint32_t* dst2 = (uint32_t*)*(uint32_t*)((char*)s1 + 4);
        uint32_t* src2 = s5;
        do {
            *(uint32_t*)((char*)dst2 + 0) = *(uint32_t*)((char*)src2 + 0);
            *(uint32_t*)((char*)dst2 + 4) = *(uint32_t*)((char*)src2 + 4);
            *(uint32_t*)((char*)dst2 + 8) = *(uint32_t*)((char*)src2 + 8);
            *(uint32_t*)((char*)dst2 + 12) = *(uint32_t*)((char*)src2 + 12);
            src2 += 4;
            dst2 += 4;
        } while (src2 != s6);

        s4 = (uint32_t*)((char*)s4 + 368);
        s1 = (uint32_t*)((char*)s1 + 4);
        s5 = (uint32_t*)((char*)s5 + 888);
    }

    uint32_t v1_check = *(uint32_t*)((char*)h + 0x14);
    if (v1_check != 0) {
        if (num_threads >= 2) {
            uint32_t* s7_ptr = (uint32_t*)((char*)h + 0x41d0);
            uint32_t s2_idx = 0;
            uint32_t* s1_ptr = (uint32_t*)*(uint32_t*)((char*)s7_ptr + 0);
            for (;;) {
                uint32_t val = *(uint32_t*)((char*)s1_ptr + 4068);
                uint32_t size = ((val * 3) >> 1) + 68;
                *(uint32_t*)((char*)s1_ptr + 4104) = size;
                uint32_t* buf = (uint32_t*)memalign(32, size);
                if (!buf) {
                    i264e_log((uintptr_t)h, 0, "memalign 3 failed\n", 0);
                    s2_idx = s2;
                    goto cleanup_memalign;
                }
                *(uint32_t*)((char*)s1_ptr + 4100) = (uint32_t)buf;
                s2_idx++;
                if (s2_idx >= num_threads) break;
                s7_ptr = (uint32_t*)((char*)s7_ptr + 4);
                s1_ptr = (uint32_t*)*(uint32_t*)((char*)s7_ptr + 0);
            }
        }
    }

    uint32_t s3_cleanup = s2 - 1;
    if (s3_cleanup >= 0) {
        uint32_t* s1_cleanup = (uint32_t*)((char*)h + (s2 << 2));
        uint32_t s2_cleanup = -1;
        for (;;) {
            uint32_t* ptr = (uint32_t*)*(uint32_t*)((char*)s1_cleanup + 0x41cc);
            free((void*)*(uint32_t*)((char*)ptr + 4100));
            s3_cleanup--;
            s1_cleanup = (uint32_t*)((char*)s1_cleanup - 4);
            if (s3_cleanup == s2_cleanup) break;
        }
    }
    s2 = num_threads;

setup_done:
    if (num_threads >= 2) {
        uint32_t* v0_ptr = (uint32_t*)((char*)h + ((num_threads + 4211) << 2));
        uint32_t* v0_val = (uint32_t*)*(uint32_t*)((char*)v0_ptr + 0);
        uint32_t* v1_val = (uint32_t*)*(uint32_t*)((char*)h + 0x41d0);
        *(uint32_t*)((char*)h + 0x41d8) = (uint32_t)v0_val;
        *(uint32_t*)((char*)v0_val + 880) = (uint32_t)v0_val;
        *(uint32_t*)((char*)v0_val + 884) = (uint32_t)v1_val;
        *(uint32_t*)((char*)v0_val + 0) = -1;
        
        uint32_t* t0 = (uint32_t*)((char*)h + 512);
        uint32_t* v1_src = (uint32_t*)((char*)h + 448);
        uint32_t* v0_dst = (uint32_t*)((char*)v0_val + 16);
        do {
            *(uint32_t*)((char*)v0_dst + 0) = *(uint32_t*)((char*)v1_src + 0);
            *(uint32_t*)((char*)v0_dst + 4) = *(uint32_t*)((char*)v1_src + 4);
            *(uint32_t*)((char*)v0_dst + 8) = *(uint32_t*)((char*)v1_src + 8);
            *(uint32_t*)((char*)v0_dst + 12) = *(uint32_t*)((char*)v1_src + 12);
            v1_src += 4;
            v0_dst += 4;
        } while (v1_src != t0);
        
        *(uint32_t*)((char*)v0_val + 4) = num_threads - 1;
        *(uint32_t*)((char*)v0_val + 8) = 0;
        *(uint32_t*)((char*)v0_val + 832) = 0;
        *(uint32_t*)((char*)v0_val + 836) = 0;
        
        uint32_t* s1_div = (uint32_t*)*(uint32_t*)((char*)v0_val + 884);
        uint64_t div_res = __udivdi3(*(uint32_t*)((char*)h + 680), *(uint32_t*)((char*)h + 676), *(uint32_t*)((char*)h + 3276), 0);
        *(uint32_t*)((char*)s1_div + 176) = (uint32_t)div_res;
        *(uint32_t*)((char*)s1_div + 180) = (uint32_t)(div_res >> 32);
        
        if (i264e_reconfig_init((uintptr_t)h) != 0) {
            i264e_log((uintptr_t)h, 0, "reconfig init failed\n", 0);
            goto cleanup_memalign;
        }
        if (i264e_icodec_init((uintptr_t)s5) < 0) {
            i264e_log((uintptr_t)h, 0, "icodec init failed\n", 0);
            goto cleanup_memalign;
        }
        if (i264e_icodec_request_vbinfo((uintptr_t)s5) != 0) {
            i264e_log((uintptr_t)h, 0, "vbinfo failed\n", 0);
            i264e_icodec_deinit((uintptr_t)s5);
            goto cleanup_memalign;
        }
        
        *(uint32_t*)((char*)h + 0x3c18) = *(uint32_t*)((char*)*(uint32_t*)((char*)h + 0x41c0) + 11384);
        uint32_t* buf_alloc = (uint32_t*)calloc(1, *(uint32_t*)((char*)*(uint32_t*)((char*)h + 0x41c0) + 11384));
        *(uint32_t*)((char*)h + 0x3c1c) = (uint32_t)buf_alloc;
        if (!buf_alloc) {
            __assert("file", "func", 220, "expr");
        }
        
        uint32_t profile = *(uint32_t*)((char*)h + 0xc34);
        const char* s1_str = "unknown";
        if (profile == 66) s1_str = "baseline";
        else if (profile == 77) s1_str = "main";
        else if (profile == 100) s1_str = "high";
        else if (profile == 110) s1_str = "high10";
        else if (profile == 122) {
            if (*(uint32_t*)((char*)h + 0xc48) == 1) s1_str = "high422";
            else s1_str = "high422_10";
        }
        
        char local_40[4];
        uint32_t level = *(uint32_t*)((char*)h + 0xc38);
        uint32_t t0_val = ((1717960704 + 26215) >> 2) - ((int32_t)level >> 31);
        ((void **)local_40)[0] = level - (((t0_val << 1) + ((t0_val << 3) - ((int32_t)level >> 31))) * 8);
        snprintf(local_40, 4, "%d", t0_val);
        
        if (level == 9) {
            profile = *(uint32_t*)((char*)h + 0xc34);
        } else if (level == 11) {
            if (*(uint32_t*)((char*)h + 0xc48) == 0) {
                profile = *(uint32_t*)((char*)h + 0xc34);
            } else {
                ((void **)local_40)[0] = 0x6231;
                ((void **)local_40)[1] = 0;
                ((void **)local_40)[2] = 0;
                profile = *(uint32_t*)((char*)h + 0xc34);
            }
        }
        
        if (profile < 110) {
            i264e_log((uintptr_t)h, 2, "profile info\n", s1_str);
        } else {
            uint32_t idx = *(uint32_t*)((char*)h + 0xd38);
            uint32_t val = *(uint32_t*)((char*)(((idx << 2) + (0x1a0618 - 20068)) + 0));
            i264e_log((uintptr_t)h, 2, "profile info 2\n", s1_str);
        }
        
        memset((void*)((char*)h + 864), 0, 2240);
        i264e_ratecontrol_init((uintptr_t)h, -1);
        return (int32_t)h;
    }

cleanup_memalign:
    s2 = num_threads;
    s3_cleanup = s2 - 1;
    if (s3_cleanup >= 0) {
        uint32_t* s1_cleanup = (uint32_t*)((char*)h + (s2 << 2));
        uint32_t s2_cleanup = -1;
        for (;;) {
            uint32_t* ptr = (uint32_t*)*(uint32_t*)((char*)s1_cleanup + 0x41cc);
            free((void*)*(uint32_t*)((char*)ptr + 4100));
            s3_cleanup--;
            s1_cleanup = (uint32_t*)((char*)s1_cleanup - 4);
            if (s3_cleanup == s2_cleanup) break;
        }
    }
    s2 = num_threads;

cleanup_loop:
    s1 = (uint32_t*)((char*)h + ((s2 + 4212) << 2));
    if (s2 > 0) {
        uint32_t* s2_ptr = (uint32_t*)((char*)h + (s2 << 2));
        uint32_t s3_ptr = -1;
        for (;;) {
            uint32_t* ptr = (uint32_t*)*(uint32_t*)((char*)s2_ptr + 0x41cc);
            i264e_icodec_io_deinit((uintptr_t)h, *(uint32_t*)((char*)ptr + 2880));
            pthread_cond_destroy((void*)(*(uint32_t*)((char*)ptr + 0x41cc) + 960));
            pthread_cond_destroy((void*)(*(uint32_t*)((char*)ptr + 0x41cc) + 912));
            pthread_mutex_destroy((void*)(*(uint32_t*)((char*)ptr + 0x41cc) + 888));
            free((void*)*(uint32_t*)((char*)ptr + 4064));
            if (*(uint32_t*)((char*)h + 0x14) == 0) {
                free((void*)*(uint32_t*)((char*)ptr + 4072));
            }
            s2_ptr = (uint32_t*)((char*)s2_ptr - 4);
            s2--;
            if (s2 <= 0) break;
        }
    }

cleanup_threadpool:
    i264e_threadpool_delete((void*)*(uint32_t*)((char*)h + 0x26c8));

cleanup_cabac:
    i264e_cabac_deinit((void*)h);

cleanup_free:
    free(h);
    return 0;
}
