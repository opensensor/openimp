
int64_t i265e_slice_write(uint32_t a0, uint32_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x18d718;

    /* fragment 1: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(a3) + 40)) + 0);
    s1 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_icodecEncode)(s0, a3); /* jalr target resolved by relocation */

    /* fragment 2: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 40);
    s8 = v0;
    v0 = *(uint32_t *)((char *)a0 + 3492);

    /* fragment 3: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_slice_write0x340; }

    /* fragment 4: MemoryAccess */
    s6 = *(uint32_t *)((char *)s0 + 3388);
    a0 = *(uint32_t *)((char *)a0 + 3264);
    v1 = *(uint32_t *)((char *)gp + -32668);
    a1 = *(uint32_t *)((char *)s6 + 13656);
    v0 = s6;
    local_24 = v1;

    /* fragment 5: CallSetup */
    s7 = 3225419776;
    s4 = 268435456;
    s5 = 0;
    s4 = s4 + 3;
    s3 = (a0 << 3) + (a0 << 6);
    local_2c = a0 << 6;
    s2 = s6 + s3;
    s2 = s2 + 13660;
    local_28 = a0 << 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(v0) + 192), 3225419776 + 25355, s2 + 13660); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s3 = s6 + s3;

    /* fragment 7: Branch */
    gp = local_18;
    if (v0 < 0) { goto i265e_slice_write0x294; }

i265e_slice_write0xdc:
    /* fragment 8: MemoryAccess */
    a0 = *(uint32_t *)((char *)s1 + 40);
    a2 = *(uint32_t *)((char *)a0 + 3488);
    *(uint32_t *)((char *)a0 + 4404) = v0;
    a1 = *(uint32_t *)((char *)s3 + 13692);

    /* fragment 9: Branch */
    s8 = a2 << 10;
    if (v0 == s4) { goto i265e_slice_write0x1ec; }

    /* fragment 10: Branch */
    int _bc_v0_10 = v0 != 0;
    v0 = local_28;
    if (_bc_v0_10) { goto i265e_slice_write0x51c; }

    /* fragment 11: Branch */
    v0 = s5 * s8;
    if (s5 == 0) { goto i265e_slice_write0x518; }

    /* fragment 12: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32668);
    s4 = 1;
    t9 = t9 - 15696;
    s2 = a1 - v0;
    v0 = (uintptr_t)i265e_flush_stream_cache_isra_0(a0);

    /* fragment 13: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265e_sliceEncapSegment)(s0, s1, s2, *(uint32_t *)((char *)(s0) + 716)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h265e_t32v_set_priv)(*(uint32_t *)((char *)(s0) + 3388), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 3468), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 3320)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 4384) = (*(uint32_t *)((char *)(s3) + 13692));
    *(uint8_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 4396) = s4;
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 4392) = (*(uint32_t *)((char *)(s3) + 13720));
    *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 4400) = s5;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_releasePic)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_18;
    if (v0 < 0) { goto i265e_slice_write0x4d0; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_rcEnd)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    gp = local_18;
    if (v0 < 0) { goto i265e_slice_write0x454; }

    /* fragment 19: CallSetup */
    s2 = *(uint32_t *)((char *)(s1) + 40);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s2 + 4424) = v0;
    *(uint32_t *)((char *)s2 + 4428) = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_releaseRef)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 21: StackAccess */
    gp = local_18;
    a0 = *(uint32_t *)((char *)gp + -32080);

    /* fragment 22: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31980);
    goto i265e_slice_write0x3dc;

i265e_slice_write0x1ec:
    /* fragment 23: Arithmetic */
    t1 = s5 + 1;
    v1 = t1 * s8;

    /* fragment 24: StackAccess */
    local_20 = t1;
    a2 = s5;
    t9 = *(uint32_t *)((char *)gp + -26960);
    v0 = a1 - v1;

    /* fragment 25: Branch */
    a1 = s8;
    if (v0 < 0) { goto i265e_slice_write0x2dc; }

    /* fragment 26: CallSetup */
    t9 = local_24 - 15696;
    v0 = (uintptr_t)i265e_flush_stream_cache_isra_0(a0);

    /* fragment 27: CallSetup */
    gp = local_18;
    local_14 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)I265e_sliceEncapSegment)(s0, s1, s8, *(uint32_t *)((char *)(s0) + 716)); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 3388)) + 192), s7 + 25356, s2); /* jalr target resolved by relocation */

    /* fragment 29: Arithmetic */
    s8 = v0;

    /* fragment 30: StackAccess */
    gp = local_18;

    /* fragment 31: Branch */
    t1 = local_20;
    if (v0 < 0) { goto i265e_slice_write0x2fc; }

    /* fragment 32: CallSetup */
    s5 = t1;

i265e_slice_write0x270:
    /* fragment 33: CallSetup */
    s7 = 3225419776;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 3388)) + 192), 3225419776 + 25355, s2); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = local_18;
    if (v0 >= 0) { goto i265e_slice_write0xdc; }

i265e_slice_write0x294:
    /* fragment 35: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) + 26640, s8); /* jalr target resolved by relocation */

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: Arithmetic */
    v0 = -1;

    /* fragment 38: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x2dc:
    /* fragment 39: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 3388)) + 192), s7 + 25356, s2); /* jalr target resolved by relocation */

    /* fragment 40: Arithmetic */
    s8 = v0;

    /* fragment 41: Branch */
    gp = local_18;
    if (v0 >= 0) { goto i265e_slice_write0x270; }

i265e_slice_write0x2fc:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32704)) + 26536); /* jalr target resolved by relocation */

    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 44: Arithmetic */
    v0 = -1;

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x340:
    /* fragment 46: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32704);
    if (s8 < 0) { goto i265e_slice_write0x588; }

i265e_slice_write0x348:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_releasePic)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = local_18;
    if (v0 < 0) { goto i265e_slice_write0x4d0; }

    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_rcEnd)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 50: Branch */
    gp = local_18;
    if (v0 < 0) { goto i265e_slice_write0x454; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_releaseRef)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_18;
    t9 = *(uint32_t *)((char *)(gp) + -32668);
    t9 = t9 - 15696;
    v0 = (uintptr_t)i265e_flush_stream_cache_isra_0(*(uint32_t *)((char *)(s1) + 40), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 4384), 0);

    /* fragment 53: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_sliceEncap)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_18;
    s2 = *(uint32_t *)((char *)(s1) + 40);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s2 + 4424) = v0;
    *(uint32_t *)((char *)s2 + 4428) = v1;
    a0 = *(uint32_t *)((char *)gp + -32080);
    t9 = *(uint32_t *)((char *)gp + -31980);

i265e_slice_write0x3dc:
    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(a0); /* jalr target resolved by relocation */

    /* fragment 57: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 40);
    v1 = *(uint32_t *)((char *)v0 + 3420);

    /* fragment 58: Branch */
    gp = local_18;
    if (v1 < 0) { goto i265e_slice_write0x574; }

i265e_slice_write0x3f4:
    /* fragment 59: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)I265e_updateStat)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 60: Branch */
    gp = local_18;
    if (v0 >= 0) { goto i265e_slice_write0x49c; }

    /* fragment 61: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) + 26612, v0); /* jalr target resolved by relocation */

    /* fragment 62: Arithmetic */
    v0 = -1;

i265e_slice_write0x424:
    /* fragment 63: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x454:
    /* fragment 64: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) + 26588, v0); /* jalr target resolved by relocation */

    /* fragment 65: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 66: Arithmetic */
    v0 = -1;

    /* fragment 67: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x49c:
    /* fragment 68: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 69: Arithmetic */
    v0 = 0;

    /* fragment 70: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x4d0:
    /* fragment 71: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32704)) + 26560, v0); /* jalr target resolved by relocation */

    /* fragment 72: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 73: Arithmetic */
    v0 = -1;

    /* fragment 74: Epilogue */
    /* function epilogue: restore registers and return */

i265e_slice_write0x518:
    /* fragment 75: CallSetup */
    v0 = local_28;

i265e_slice_write0x51c:
    /* fragment 76: CallSetup */
    *(uint32_t *)((char *)a0 + 4384) = a1;
    s8 = v0 + local_2c;
    s6 = s6 + s8;
    *(uint8_t *)((char *)a0 + 4396) = 0;
    s2 = *(uint32_t *)((char *)(s1) + 40);
    *(uint32_t *)((char *)a0 + 4392) = (*(uint32_t *)((char *)(s6) + 13720));
    *(uint32_t *)((char *)s2 + 4400) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_get_time_ms)(a0); /* jalr target resolved by relocation */

    /* fragment 77: CallSetup */
    gp = local_18;
    *(uint32_t *)((char *)s2 + 4424) = v0;
    *(uint32_t *)((char *)s2 + 4428) = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_pf_h265e_t32v_set_priv)(*(uint32_t *)((char *)(s0) + 3388), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 3468), *(uint32_t *)((char *)(*(uint32_t *)((char *)(s1) + 40)) + 3320)); /* jalr target resolved by relocation */

    /* fragment 78: Branch */
    gp = local_18;
    goto i265e_slice_write0x348;

i265e_slice_write0x574:
    /* fragment 79: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)direct_encode_after_process)(*(uint8_t *)((char *)(v0) + 4388)); /* jalr target resolved by relocation */

    /* fragment 80: Branch */
    gp = local_18;
    goto i265e_slice_write0x3f4;

i265e_slice_write0x588:
    /* fragment 81: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(a0 + 26640, s8); /* jalr target resolved by relocation */

    /* fragment 82: Branch */
    v0 = -1;
    goto i265e_slice_write0x424;

i265e_flush_stream_cache_isra_0:
    ;
    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
