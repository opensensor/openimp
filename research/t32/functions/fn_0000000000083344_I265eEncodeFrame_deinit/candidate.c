typedef void (*free_fn_t)(void*);
typedef int  (*deinit2_fn_t)(int32_t, int32_t*);
typedef int  (*deinit1_fn_t)(int32_t*);

int32_t I265eEncodeFrame_deinit(int32_t* arg1) {
    volatile free_fn_t     pfree   = (free_fn_t)     0;
    volatile deinit2_fn_t  pcodec  = (deinit2_fn_t)  0;
    volatile deinit1_fn_t  pbitstr = (deinit1_fn_t)  0;
    volatile deinit1_fn_t  pnal    = (deinit1_fn_t)  0;

    pfree((void*)arg1[0x367]);
    pfree((void*)arg1[0x365]);
    pcodec(*arg1, &arg1[0x32e]);
    pbitstr(&arg1[0x1ef]);
    return pnal(&arg1[0x2e4]);
}
