int32_t ijpege_icodec_init(int32_t* arg1)
{
    int32_t var_b8[42];
    int32_t v1, v0, t7, t6, t5, t4, t3, t2, t1, t0, a3, a2, a1;
    int32_t ret;

    memset(var_b8, 0, 0xa8);

    v1 = arg1[7];
    v0 = arg1[8];
    t7 = arg1[0];
    t6 = arg1[1];
    t5 = arg1[13];
    t4 = arg1[14];
    t3 = arg1[15];
    t2 = arg1[16];
    t1 = arg1[2];
    t0 = arg1[3];
    a3 = arg1[4];
    a2 = arg1[6];
    a1 = arg1[9];

    v1 = (v1 + 15) >> 4;
    v0 = (v0 + 15) >> 4;

    ((void **)var_b8)[0] = t7;
    ((void **)var_b8)[2] = t6;
    ((void **)var_b8)[1] = 1;
    ((void **)var_b8)[14] = v1;
    ((void **)var_b8)[43] = 2;
    ((void **)var_b8)[44] = t5;
    ((void **)var_b8)[45] = t4;
    ((void **)var_b8)[46] = t3;
    ((void **)var_b8)[47] = t2;
    ((void **)var_b8)[3] = t1;
    ((void **)var_b8)[4] = t0;
    ((void **)var_b8)[5] = a3;
    ((void **)var_b8)[6] = a2;
    ((void **)var_b8)[7] = a1;
    ((void **)var_b8)[15] = v0;

    ret = hwicodec_init((uintptr_t)var_b8);
    ((void **)arg1)[44] = ret;

    if (ret == 0) {
        ijpege_log(arg1, 0, "hwicodec_init failed\n");
        return -1;
    }

    return 0;
}
