int32_t dbg_misc_simple_cmd(void* arg1)
{
    int32_t* p_arg = (int32_t*)arg1;
    int32_t* p_framesource;
    int32_t scmd;
    int32_t param1;
    int32_t param2;
    int32_t param3;
    int32_t* p_snap_yuv;
    int32_t idx;
    int32_t val;

    p_framesource = *(int32_t**)((char*)0 + 0x2254b8);
    if (p_framesource == 0) {
        *(uint32_t*)((char*)arg1 + 0xc) = 0xffffffff;
        return 0x80010008;
    }

    param3 = *(int32_t*)((char*)arg1 + 0x1c);
    param2 = *(int32_t*)((char*)arg1 + 0x18);
    param1 = *(int32_t*)((char*)arg1 + 0x14);
    scmd = *(int32_t*)((char*)arg1 + 0x10);
    
    printf("scmd = %d param1 = %d, param2 = %d, param3 = %d\n", scmd, param1, param2, param3);

    scmd = *(int32_t*)((char*)arg1 + 0x10);

    if (scmd == 100) {
        param1 = *(int32_t*)((char*)arg1 + 0x14);
        if ((uint32_t)param1 >= 3) {
            printf("err: param1 = %d\n", param1);
            *(uint32_t*)((char*)arg1 + 0xc) = 0xffffffff;
            return 0;
        }
        
        param2 = *(int32_t*)((char*)arg1 + 0x18);
        p_snap_yuv = *(int32_t**)((char*)0 + 0x201bdc);
        
        idx = param1;
        val = param2;
        
        *(uint32_t*)((char*)p_snap_yuv + (idx << 2)) = 1;
        *(uint32_t*)((char*)p_snap_yuv + ((idx + 12) << 2)) = val;
        
        *(uint32_t*)((char*)arg1 + 0xc) = 0;
    } else if (scmd == 10000) {
        param1 = *(int32_t*)((char*)arg1 + 0x14);
        if (param1 == 100) {
            VBMDumpPoolInfo();
            *(uint32_t*)((char*)arg1 + 0xc) = 0;
        } else {
            *(uint32_t*)((char*)arg1 + 0xc) = 0;
        }
    } else {
        *(uint32_t*)((char*)arg1 + 0xc) = 0;
    }

    return 0;
}
