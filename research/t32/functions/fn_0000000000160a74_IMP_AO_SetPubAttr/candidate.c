extern unsigned char data_1e2588[];
extern unsigned char data_209aa0[];
extern unsigned char data_2258c8[];
extern unsigned char data_2258cc[];
extern unsigned char data_2258d0[];
extern unsigned char data_2258d4[];
extern unsigned char data_2258d8[];
extern unsigned char data_2258dc[];
extern unsigned char data_2258e0[];
extern unsigned char data_2258e4[];
int32_t IMP_AO_SetPubAttr(int32_t ao_dev_id, int32_t *attr)
{
    uint32_t samples;
    uint32_t rate;
    uint32_t tmp;
    uint32_t lo;
    uint32_t hi;
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t0;
    uint32_t t1;
    uint32_t t2;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t entry_gp;
    uint32_t ra;
    uint32_t sp;
    uint32_t log_opt;
    uint32_t log_level;
    uint32_t log_type;
    uint32_t log_ctx;
    uint32_t log_file;
    uint32_t log_line;
    uint32_t log_func;
    uint32_t log_msg;
    uint32_t log_extra;


    if (ao_dev_id != 0) {
        log_opt = IMP_Log_Get_Option();
        log_level = 6;
        log_type = 2;
        log_ctx = data_1e2588;
        log_file = 0x1e2588;
        log_line = 0x69a;
        log_func = 0x1e2588;
        log_msg = 0x1e2588;
        log_extra = 0x209aa0;
        imp_log_fun(log_level, log_opt, log_type, log_ctx, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", log_line, "IMP_AO_SetPubAttr", "Invalid ao device ID.\n", log_extra);
        return -1;
    }

    v1 = attr[2];
    if (v1 != 1) {
        log_opt = IMP_Log_Get_Option();
        log_level = 6;
        log_type = 2;
        log_ctx = data_1e2588;
        log_file = 0x1e2588;
        log_line = 0x69f;
        log_func = 0x1e2588;
        log_msg = 0x1e2588;
        log_extra = 0x209aa0;
        imp_log_fun(log_level, log_opt, log_type, log_ctx, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", log_line, "IMP_AO_SetPubAttr", "ao only support MONO.\n", log_extra);
        return -1;
    }

    s0 = (uint32_t)attr;
    a0 = attr[4];
    a1 = attr[0];
    
    v1 = a0 << 7;
    v0 = a0 << 2;
    v0 = v1 - v0;
    v0 = v0 + a0;
    v0 = v0 << 3;
    
    lo = v0 / a1;
    hi = v0 % a1;
    
    v1 = 0xcccc;
    v1 = v1 << 16;
    v1 = v1 | 0xcccd;
    
    v0 = lo;
    hi = (uint64_t)v0 * (uint64_t)v1 >> 32;
    v1 = hi >> 3;
    a1 = v1 << 1;
    v1 = v1 << 3;
    v1 = a1 + v1;
    
    if (v0 != v1) {
        log_opt = IMP_Log_Get_Option();
        log_level = 4;
        log_type = 2;
        log_ctx = data_1e2588;
        log_file = 0x1e2588;
        log_line = 0x6a3;
        log_func = 0x1e2588;
        log_msg = 0x1e2588;
        log_extra = 0x209aa0;
        imp_log_fun(log_level, log_opt, log_type, log_ctx, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", log_line, "IMP_AO_SetPubAttr", "ao samples(numPerFrm) suggestion be an integer number of 10ms (10ms * n).\n", log_extra);
        
        log_opt = IMP_Log_Get_Option();
        log_level = 4;
        log_type = 2;
        log_ctx = data_1e2588;
        log_file = 0x1e2588;
        log_line = 0x6a4;
        log_func = 0x1e2588;
        log_msg = 0x1e2588;
        log_extra = 0x209aa0;
        imp_log_fun(log_level, log_opt, log_type, log_ctx, "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/ao.c", log_line, "IMP_AO_SetPubAttr", "The Webrtc algorithm does not support data processing that is not an integer multiple of 10ms.\n", log_extra);
        
        a0 = attr[4];
    }
    
    *(uint32_t *)data_2258e0 = a0;
    a2 = attr[0];
    
    v0 = 0x51eb;
    v0 = v0 << 16;
    v0 = v0 | 0x851f;
    
    hi = (uint64_t)a2 * (uint64_t)v0 >> 32;
    v0 = hi >> 5;
    v0 = v0 << 2;
    
    v1 = a0 < v0;
    
    if (v1 != 0) {
        a3 = a0 << 2;
        v1 = a0 << 7;
        v1 = v1 - a3;
        a0 = v1 + a0;
        a0 = a0 << 3;
        
        lo = a0 / a2;
        hi = a0 % a2;
        
        v1 = 0xcccc;
        v1 = v1 << 16;
        v1 = v1 | 0xcccd;
        
        a0 = lo;
        hi = (uint64_t)a0 * (uint64_t)v1 >> 32;
        v1 = hi >> 3;
        a2 = v1 << 1;
    a3 = *(uint32_t *)((char *)s0 + 8);
    a2 = *(uint32_t *)((char *)s0 + 12);
    a0 = *(uint32_t *)((char *)s0 + 16);
    v1 = *(uint32_t *)((char *)s0 + 20);
    *(uint32_t *)((char *)0 + 0x2258c8) = t1;
    *(uint32_t *)((char *)0 + 0x2258cc) = t0;
    *(uint32_t *)((char *)0 + 0x2258d0) = a3;
    *(uint32_t *)((char *)0 + 0x2258d4) = a2;
    *(uint32_t *)((char *)0 + 0x2258d8) = a0;
    *(uint32_t *)((char *)0 + 0x2258dc) = v1;
    v1 = attr[1];
    if (v1 == 0x10) {
        *(uint32_t *)((char *)0 + 0x2258e4) = attr[4] << 1;
        return 0;
    }
    *(uint32_t *)((char *)0 + 0x2258e4) = attr[4] << 2;
    return 0;
}
        
        if (a0 == v1) {
            ((void **)attr)[4] = v0;
        }
    }
