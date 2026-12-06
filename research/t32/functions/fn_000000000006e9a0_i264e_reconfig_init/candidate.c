int32_t i264e_reconfig_init(uint32_t* arg1)
{
    char* base = (char*)arg1;
    int32_t ret;
    char* src;
    char* dst;
    char* end;
    uint32_t val0, val1, val2, val3;
    uint32_t t8, t7, t6, t5, t4, t3, t2, t1, t0;
    uint32_t a3, a2, a1, a0;
    uint32_t v1, v0;
    uint32_t t9;
    float f0;

    ret = pthread_mutex_init((void*)(base + 11312), 0);
    if (ret < 0) {
        i264e_log(arg1, 0, "pthread_mutex_init failed\n");
        return -1;
    }

    src = base;
    dst = base + 9944;
    end = base + 864;
    do {
        val0 = *(uint32_t*)(src + 0);
        val1 = *(uint32_t*)(src + 4);
        val2 = *(uint32_t*)(src + 8);
        val3 = *(uint32_t*)(src + 12);
        *(uint32_t*)(dst + 0) = val0;
        *(uint32_t*)(dst + 4) = val1;
        *(uint32_t*)(dst + 8) = val2;
        *(uint32_t*)(dst + 12) = val3;
        src += 16;
        dst += 16;
    } while (src != end);

    t8 = *(uint32_t*)(base + 220);
    t7 = *(uint32_t*)(base + 224);
    t6 = *(uint32_t*)(base + 228);
    t5 = *(uint32_t*)(base + 232);
    t4 = *(uint8_t*)(base + 244);
    t3 = *(uint32_t*)(base + 236);
    t2 = *(uint32_t*)(base + 240);
    t1 = *(uint32_t*)(base + 248);
    t0 = *(uint32_t*)(base + 252);
    a3 = *(uint32_t*)(base + 256);
    a2 = *(uint32_t*)(base + 272);
    a1 = *(uint32_t*)(base + 284);
    a0 = *(uint32_t*)(base + 288);
    v1 = *(uint32_t*)(base + 292);
    v0 = *(uint32_t*)(base + 304);
    t9 = *(uint32_t*)(base + 44);

    *(uint32_t*)(base + 11044) = t8;
    *(uint32_t*)(base + 11048) = t7;
    *(uint32_t*)(base + 11052) = t6;
    *(uint32_t*)(base + 11056) = t5;
    *(uint32_t*)(base + 11068) = t4;
    *(uint32_t*)(base + 11064) = t3;
    *(uint32_t*)(base + 11060) = t2;
    *(uint32_t*)(base + 11072) = t1;
    *(uint32_t*)(base + 11076) = t0;
    *(uint32_t*)(base + 11080) = a3;
    *(uint32_t*)(base + 11092) = a2;
    *(uint32_t*)(base + 11096) = a1;
    *(uint32_t*)(base + 11100) = a0;
    *(uint32_t*)(base + 11104) = v1;
    *(uint32_t*)(base + 11116) = v0;
    *(uint32_t*)(base + 11272) = t9;

    t9 = *(uint32_t*)(base + 316);
    t0 = *(uint8_t*)(base + 360);
    a3 = *(uint32_t*)(base + 364);
    a2 = *(uint32_t*)(base + 368);
    a1 = *(uint32_t*)(base + 372);
    a0 = *(uint32_t*)(base + 376);
    v1 = *(uint32_t*)(base + 380);
    v0 = *(uint32_t*)(base + 384);
    t8 = *(uint32_t*)(base + 308);
    t7 = *(uint32_t*)(base + 312);
    t6 = *(uint32_t*)(base + 336);
    t5 = *(uint32_t*)(base + 340);
    t4 = *(uint32_t*)(base + 344);
    t3 = *(uint32_t*)(base + 348);
    t2 = *(uint32_t*)(base + 352);
    t1 = *(uint32_t*)(base + 356);

    *(uint8_t*)(base + 11168) = t0;
    *(uint32_t*)(base + 11172) = a3;
    *(uint32_t*)(base + 11176) = a2;
    *(uint32_t*)(base + 11180) = a1;
    *(uint32_t*)(base + 11184) = a0;
    *(uint32_t*)(base + 11188) = v1;
    *(uint32_t*)(base + 11192) = v0;
    *(uint32_t*)(base + 11132) = t9;
    *(uint32_t*)(base + 11124) = t8;
    *(uint32_t*)(base + 11128) = t7;
    *(uint32_t*)(base + 11144) = t6;
    *(uint32_t*)(base + 11148) = t5;
    *(uint32_t*)(base + 11152) = t4;
    *(uint32_t*)(base + 11156) = t3;
    *(uint32_t*)(base + 11160) = t2;
    *(uint32_t*)(base + 11164) = t1;

    t1 = *(uint32_t*)(base + 388);
    t0 = *(uint32_t*)(base + 392);
    v1 = *(uint32_t*)(base + 676);
    v0 = *(uint32_t*)(base + 680);
    a3 = *(uint32_t*)(base + 296);
    a2 = *(uint8_t*)(base + 300);
    a1 = *(uint8_t*)(base + 301);
    f0 = *(float*)(base + 320);
    a0 = *(uint32_t*)(base + 324);

    *(uint32_t*)(base + 11200) = t0;
    *(uint32_t*)(base + 11260) = v1;
    *(uint32_t*)(base + 11264) = v0;
    *(uint32_t*)(base + 11196) = t1;
    *(uint32_t*)(base + 11108) = a3;
    *(uint8_t*)(base + 11112) = a2;
    *(uint8_t*)(base + 11113) = a1;
    *(float*)(base + 11136) = f0;
    *(uint32_t*)(base + 11140) = a0;
    *(uint32_t*)(base + 10816) = 0;

    src = base + 448;
    dst = base + 10852;
    end = base + 592;
    do {
        val0 = *(uint32_t*)(src + 0);
        val1 = *(uint32_t*)(src + 4);
        val2 = *(uint32_t*)(src + 8);
        val3 = *(uint32_t*)(src + 12);
        *(uint32_t*)(dst + 0) = val0;
        *(uint32_t*)(dst + 4) = val1;
        *(uint32_t*)(dst + 8) = val2;
        *(uint32_t*)(dst + 12) = val3;
        src += 16;
        dst += 16;
    } while (src != end);

    v0 = *(uint32_t*)(base + 332);
    t1 = *(uint32_t*)(base + 196);
    t0 = *(uint32_t*)(base + 200);
    a2 = *(uint32_t*)(base + 208);
    a1 = *(uint32_t*)(base + 212);
    a0 = *(uint32_t*)(base + 328);
    t5 = *(uint32_t*)(base + 436);
    t4 = *(uint32_t*)(base + 440);
    t3 = *(uint32_t*)(base + 444);
    t2 = *(uint32_t*)(base + 192);
    a3 = *(uint32_t*)(base + 204);

    *(uint32_t*)(base + 11280) = v0;
    *(uint32_t*)(base + 11036) = a2;
    *(uint32_t*)(base + 11040) = a1;
    *(uint32_t*)(base + 11276) = a0;
}
