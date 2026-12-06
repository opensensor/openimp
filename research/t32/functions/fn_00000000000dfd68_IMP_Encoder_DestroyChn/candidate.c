
int32_t IMP_Encoder_DestroyChn(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x129d38;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_28 = gp;
    a2 = *(uint32_t *)((char *)v0 + 20764);
    local_44 = ra;
    local_40 = s3;
    local_3c = s2;
    local_38 = s1;
    local_34 = s0;

    /* fragment 2: Branch */
    v0 = a0 < 16;
    if (a2 == 0) { goto IMP_Encoder_DestroyChn0x3f8; }

    /* fragment 3: Branch */
    s1 = a0;
    if (v0 == 0) { goto IMP_Encoder_DestroyChn0x390; }

    /* fragment 4: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 20768);
    s2 = (a2 + (s1 << 5) - (a0 << 3)) + 332;
    s0 = s0 + ((((a0 << 8) - (a0 << 4) + a0) << 2) - ((a0 << 8) - (a0 << 4) + a0) << 3);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_lock)((a2 + (s1 << 5) - (a0 << 3)) + 332, s1 << 5); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 6: Branch */
    gp = local_28;
    if (v0 < 0) { goto IMP_Encoder_DestroyChn0x318; }

    /* fragment 7: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 328);
    v0 = 1;

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30244);
    if (v1 == v0) { goto IMP_Encoder_DestroyChn0x380; }

IMP_Encoder_DestroyChn0xa4:
    /* fragment 9: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 192);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30796);
    if (v0 != 0) { goto IMP_Encoder_DestroyChn0x290; }

IMP_Encoder_DestroyChn0xb0:
    /* fragment 11: CallSetup */
    t9 = *(uint32_t *)((char *)(gp) + -32628);
    t9 = t9 - 28444;
    v0 = (uintptr_t)channel_encoder_exit(s0);

    /* fragment 12: CallSetup */
    gp = local_28;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 26272;
    v0 = (uintptr_t)channel_buffer_exit(s0);

    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 5296);

    /* fragment 14: Branch */
    gp = local_28;
    if (v0 != 0) { goto IMP_Encoder_DestroyChn0x2a0; }

IMP_Encoder_DestroyChn0xe0:
    /* fragment 15: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 592);

    /* fragment 16: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_Encoder_DestroyChn0xfc; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 18: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 592) = 0;

IMP_Encoder_DestroyChn0xfc:
    /* fragment 19: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 600);

    /* fragment 20: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto IMP_Encoder_DestroyChn0x118; }

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 22: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 600) = 0;

IMP_Encoder_DestroyChn0x118:
    /* fragment 23: MemoryAccess */
    a1 = *(uint32_t *)((char *)s0 + 604);

    /* fragment 24: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (a1 == 0) { goto IMP_Encoder_DestroyChn0x134; }

    /* fragment 25: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 596);

    /* fragment 26: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28612);
    if (v0 == 0) { goto IMP_Encoder_DestroyChn0x308; }

IMP_Encoder_DestroyChn0x130:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30400);

IMP_Encoder_DestroyChn0x134:
    /* fragment 28: CallSetup */
    *(uint32_t *)((char *)s0 + 604) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(s0) + 480)); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0 + 408); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s0 + 432); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 352); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 336); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 5716); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 368); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0 + 384); /* jalr target resolved by relocation */

    /* fragment 36: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0 + 5732); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_28;
    s3 = *(uint32_t *)((char *)(s0) + 508);
    s1 = *(uint32_t *)((char *)(s0) + 512);
    v0 = (uintptr_t)memset((void *)(uintptr_t)s0, 0, 5784); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s0 + 508) = s3;
    *(uint32_t *)((char *)s0 + 512) = s1;
    *(uint32_t *)((char *)s0 + 5632) = (-1);
    *(uint32_t *)((char *)s0 + 5780) = (-1);
    *(uint32_t *)((char *)s0 + 0) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 39: StackAccess */
    gp = local_28;
    a0 = *(uint32_t *)((char *)s0 + 0);
    a2 = 2;
    v1 = *(uint32_t *)((char *)gp + -32716);
    local_24 = a0;
    a0 = *(uint32_t *)((char *)gp + -32716);
    v1 = v1 + 29840;
    local_20 = v1;
    local_18 = v1;
    v1 = 4717;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    a0 = a0 + 16652;
    v1 = v1 - 284;
    local_1c = a0;
    local_10 = v1;
    a3 = a3 - 368;
    a1 = v0;

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    s0 = 0;

IMP_Encoder_DestroyChn0x264:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 43: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_DestroyChn0x274:
    /* fragment 44: Arithmetic */
    v0 = s0;

    /* fragment 45: Epilogue */
    /* function epilogue: restore registers and return */

IMP_Encoder_DestroyChn0x290:
    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_UnRegisterChn)(s1); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_28;
    goto IMP_Encoder_DestroyChn0xb0;

IMP_Encoder_DestroyChn0x2a0:
    /* fragment 48: CallSetup */
    *(uint32_t *)((char *)s0 + 5296) = 0;
    *(uint32_t *)((char *)s0 + 5300) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_Free)(s0 + 5356, *(uint32_t *)((char *)(s0) + 5484)); /* jalr target resolved by relocation */

    /* fragment 49: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 5352);

    /* fragment 50: Branch */
    gp = local_28;
    if (a0 == 0) { goto IMP_Encoder_DestroyChn0x2d4; }

    /* fragment 51: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_imp_video_container_deinit)(a0); /* jalr target resolved by relocation */

    /* fragment 52: CallSetup */
    gp = local_28;

IMP_Encoder_DestroyChn0x2d4:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 5304); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 5320); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_28;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_destroy)(s0 + 5336); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    gp = local_28;
    goto IMP_Encoder_DestroyChn0xe0;

IMP_Encoder_DestroyChn0x308:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__jz_video_vbm_free)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 58: Branch */
    gp = local_28;
    goto IMP_Encoder_DestroyChn0x130;

IMP_Encoder_DestroyChn0x318:
    /* fragment 59: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 19760;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29840;
    local_14 = 4657;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_28;
    goto IMP_Encoder_DestroyChn0x264;

IMP_Encoder_DestroyChn0x380:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Encoder_StopRecvPic)(s1); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    gp = local_28;
    goto IMP_Encoder_DestroyChn0xa4;

IMP_Encoder_DestroyChn0x390:
    /* fragment 64: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15764;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29840;
    local_14 = 4649;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    goto IMP_Encoder_DestroyChn0x274;

IMP_Encoder_DestroyChn0x3f8:
    /* fragment 67: CallSetup */
    s0 = 2147745792;
    s0 = s0 + 8;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 68: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 15132;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 29840;
    local_14 = 4643;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 69: Branch */
    goto IMP_Encoder_DestroyChn0x274;

channel_buffer_exit:
    ;
channel_encoder_exit:
    ;
    return (int32_t)v0;
}
