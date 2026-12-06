
int32_t init_id_pos(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_38 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d3624;

    /* fragment 1: CallSetup */
    s0 = a0;
    *(uint32_t *)((char *)s0 + 4) = a1;
    *(uint32_t *)((char *)s0 + 0) = 0;
    *(uint32_t *)((char *)s0 + 12) = a2;
    *(uint32_t *)((char *)s0 + 16) = a3;
    *(uint32_t *)((char *)s0 + 20) = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)calloc)(((v0 + 1) << 4) - ((v0 + 1) << 2), 1, a2, a3); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;

    /* fragment 3: Branch */
    int _bc_v0_3 = v0 == 0;
    *(uint32_t *)((char *)s0 + 8) = v0;
    if (_bc_v0_3) { goto init_id_pos0xec; }

    /* fragment 4: CallSetup */
    s1 = s0 + 24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 24, 0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 < 0) { goto init_id_pos0xb8; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 48, 0); /* jalr target resolved by relocation */

    /* fragment 7: StackAccess */
    gp = local_10;

    /* fragment 8: Branch */
    v1 = 0;
    if (v0 < 0) { goto init_id_pos0x10c; }

init_id_pos0xa0:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Arithmetic */
    v0 = v1;

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

init_id_pos0xb8:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31876); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;

init_id_pos0xd4:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 8)); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    *(uint32_t *)((char *)s0 + 8) = 0;

    /* fragment 16: Branch */
    v1 = -1;
    goto init_id_pos0xa0;

init_id_pos0xec:
    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31904); /* jalr target resolved by relocation */

    /* fragment 18: Branch */
    v1 = -1;
    goto init_id_pos0xa0;

init_id_pos0x10c:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)hwicodec_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) - 31848); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s1); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_10;
    goto init_id_pos0xd4;

    return (int32_t)v0;
}
