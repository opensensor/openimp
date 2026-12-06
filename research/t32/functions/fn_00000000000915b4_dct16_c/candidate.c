void* dct16_c(uint32_t* arg1, void* arg2, int32_t arg3)
{
    uint32_t* i;
    uint32_t* end;
    uint32_t stride;
    uint32_t t4, t3, t2, t1, t0, a3, a1, v1;
    uint32_t* s0;
    void* s1;
    uint32_t* s2;
    uint32_t* t5;
    uint32_t* sp;
    uint32_t* entry_gp;
    uint32_t ra;
    uint32_t hi;
    uint32_t v0;

    sp = (uint32_t*)__builtin_frame_address(0);
    entry_gp = (uint32_t*)((char*)sp + 16);
    ra = *(uint32_t*)((char*)sp + 44);
    s0 = (uint32_t*)*(uint32_t*)((char*)sp + 28);
    s1 = (void*)*(uint32_t*)((char*)sp + 32);
    s2 = (uint32_t*)*(uint32_t*)((char*)sp + 36);
    *(uint32_t*)((char*)sp + 40) = (uint32_t)sp;

    t5 = (uint32_t*)((char*)sp + 47);
    t5 = (uint32_t*)((((uintptr_t)t5) >> 5) << 5);
    s1 = arg2;
    i = t5;
    stride = (uint32_t)arg3 << 1;
    s0 = (uint32_t*)((char*)t5 + 512);

    do {
        t4 = arg1[0];
        t3 = arg1[1];
        t2 = arg1[2];
        t1 = arg1[3];
        t0 = arg1[4];
        a3 = arg1[5];
        a1 = arg1[6];
        v1 = arg1[7];
        t3 = (t3 >> 16) | (t3 << 16);
        t2 = (t2 >> 16) | (t2 << 16);
        t1 = (t1 >> 16) | (t1 << 16);
        t0 = (t0 >> 16) | (t0 << 16);
        a3 = (a3 >> 16) | (a3 << 16);
        a1 = (a1 >> 16) | (a1 << 16);
        v1 = (v1 >> 16) | (v1 << 16);
        t4 = (t4 >> 16) | (t4 << 16);
        i = (uint32_t*)((char*)i + 32);
        arg1 = (uint32_t*)((char*)arg1 + stride);
        *(uint32_t*)((char*)i - 32) = t4;
        *(uint32_t*)((char*)i - 28) = t3;
        *(uint32_t*)((char*)i - 24) = t2;
        *(uint32_t*)((char*)i - 20) = t1;
        *(uint32_t*)((char*)i - 16) = t0;
        *(uint32_t*)((char*)i - 12) = a3;
        *(uint32_t*)((char*)i - 8) = a1;
    s2 = (uint32_t*)*(uint32_t*)((char*)entry_gp + -32712);
    } while (s0 != i);

    s2 = (uint32_t*)*(uint32_t*)((char*)((char *)entry_gp) + -32712);
    s2 = (uint32_t*)((char*)s2 + 4816);
    hi = (uint32_t)partialButterfly16_constprop_11((int16_t*)t5, (void*)s0, 3, 0);
    v0 = (uint32_t)partialButterfly16_constprop_11((int16_t*)s0, s1, 10, hi);

    *(uint32_t*)((char*)sp + 44) = ra;
    *(uint32_t*)((char*)sp + 40) = (uint32_t)sp;
    *(uint32_t*)((char*)sp + 36) = (uint32_t)s2;
    *(uint32_t*)((char*)sp + 32) = (uint32_t)s1;
    *(uint32_t*)((char*)sp + 28) = (uint32_t)s0;
    return (void*)v0;
}
