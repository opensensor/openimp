
int32_t __jz_imp_video_container_init(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 10576;
    gp = gp + t9;
    local_28 = gp;
    s4 = a0;
    s3 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, 104); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 == 0) { goto __jz_imp_video_container_init0x258; }

    /* fragment 2: CallSetup */
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(s4, 20); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    gp = local_28;

    /* fragment 4: Branch */
    int _bc_v0_4 = v0 == 0;
    *(uint32_t *)((char *)s2 + 96) = v0;
    if (_bc_v0_4) { goto __jz_imp_video_container_init0x2b8; }

    /* fragment 5: Arithmetic */
    s0 = v0;

    /* fragment 6: Branch */
    s1 = 0;
    if (s4 != 0) { goto __jz_imp_video_container_init0x9c; }

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30328);
    goto __jz_imp_video_container_init0x1a0;

__jz_imp_video_container_init0x80:
    /* fragment 8: Arithmetic */
    s1 = s1 + 1;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s0 + 12) = s3;
    *(uint32_t *)((char *)s0 + 16) = 0;
    *(uint32_t *)((char *)s0 + 4) = s0;
    *(uint32_t *)((char *)s0 + 0) = s0;

    /* fragment 10: Branch */
    s0 = s0 + 20;
    if (s1 == s4) { goto __jz_imp_video_container_init0x19c; }

__jz_imp_video_container_init0x9c:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)(1, s3); /* jalr target resolved by relocation */

    /* fragment 12: StackAccess */
    gp = local_28;

    /* fragment 13: Branch */
    int _bc_v0_13 = v0 != 0;
    *(uint32_t *)((char *)s0 + 8) = v0;
    if (_bc_v0_13) { goto __jz_imp_video_container_init0x80; }

    /* fragment 14: CallSetup */
    s3 = s1 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1172;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 484;
    local_14 = 233;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_28;

    /* fragment 17: Branch */
    a0 = *(uint32_t *)((char *)(s2) + 96);
    if (s1 == 0) { goto __jz_imp_video_container_init0x15c; }

    /* fragment 18: CallSetup */
    s0 = s3 << 2;
    v0 = s3 << 4;
    s0 = s0 + v0;
    s1 = -1;

__jz_imp_video_container_init0x130:
    /* fragment 19: CallSetup */
    s3 = s3 - 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(a0 + s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 96);
    gp = local_28;
    v0 = a0 + s0;
    *(uint32_t *)((char *)v0 + 8) = 0;

    /* fragment 21: Branch */
    s0 = s0 - 20;
    if (s3 != s1) { goto __jz_imp_video_container_init0x130; }

__jz_imp_video_container_init0x15c:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_28;

__jz_imp_video_container_init0x16c:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(s2); /* jalr target resolved by relocation */

    /* fragment 25: Arithmetic */
    v0 = 0;

__jz_imp_video_container_init0x17c:
    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

__jz_imp_video_container_init0x19c:
    /* fragment 27: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -30328);

__jz_imp_video_container_init0x1a0:
    /* fragment 28: CallSetup */
    *(uint32_t *)((char *)s2 + 100) = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2, 0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_28;
    s3 = s2 + 24;
    *(uint32_t *)((char *)s2 + 28) = s3;
    *(uint32_t *)((char *)s2 + 24) = s3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2 + 32, 0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 60) = (s2 + 56);
    *(uint32_t *)((char *)s2 + 56) = (s2 + 56);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s2 + 64, 0); /* jalr target resolved by relocation */

    /* fragment 31: Arithmetic */
    v0 = s2 + 88;

    /* fragment 32: StackAccess */
    gp = local_28;
    *(uint32_t *)((char *)s2 + 92) = v0;
    *(uint32_t *)((char *)s2 + 88) = v0;
    s1 = 0;

    /* fragment 33: Branch */
    s0 = 0;
    if (s4 == 0) { goto __jz_imp_video_container_init0x234; }

__jz_imp_video_container_init0x20c:
    /* fragment 34: CallSetup */
    s0 = s0 + 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)__jz_imp_video_push_queue_tail)(s2, s3, (*(uint32_t *)((char *)(s2) + 96)) + s1); /* jalr target resolved by relocation */

    /* fragment 35: Arithmetic */
    s1 = s1 + 20;

    /* fragment 36: Branch */
    gp = local_28;
    if (s4 != s0) { goto __jz_imp_video_container_init0x20c; }

__jz_imp_video_container_init0x234:
    /* fragment 37: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 38: Arithmetic */
    v0 = s2;

    /* fragment 39: Epilogue */
    /* function epilogue: restore registers and return */

__jz_imp_video_container_init0x258:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1252;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 484;
    local_14 = 220;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    v0 = 0;
    goto __jz_imp_video_container_init0x17c;

__jz_imp_video_container_init0x2b8:
    /* fragment 43: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) - 1212;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) - 484;
    local_14 = 226;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 1628;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 1680); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_28;
    goto __jz_imp_video_container_init0x16c;

    return (int32_t)v0;
}
