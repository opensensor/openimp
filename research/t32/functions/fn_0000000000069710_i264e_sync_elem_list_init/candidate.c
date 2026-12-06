
int32_t i264e_sync_elem_list_init(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1a0390;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_2c = ra;
    local_28 = s2;
    local_24 = s1;
    local_20 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30556);
    if (a1 < 0) { goto i264e_sync_elem_list_init0x13c; }

    /* fragment 3: CallSetup */
    s0 = a0;
    *(uint32_t *)((char *)s0 + 4) = a1;
    *(uint32_t *)((char *)s0 + 8) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)calloc)((a1 + 1) << 3, 1); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_18;

    /* fragment 5: Branch */
    int _bc_v0_5 = v0 == 0;
    *(uint32_t *)((char *)s0 + 0) = v0;
    if (_bc_v0_5) { goto i264e_sync_elem_list_init0x1b0; }

    /* fragment 6: CallSetup */
    s1 = s0 + 12;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(s0 + 12, 0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_sync_elem_list_init0xbc; }

    /* fragment 8: CallSetup */
    s2 = s0 + 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 40, 0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_sync_elem_list_init0xfc; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_cond_init)(s0 + 88, 0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 != 0) { goto i264e_sync_elem_list_init0x170; }

i264e_sync_elem_list_init0xa4:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

i264e_sync_elem_list_init0xbc:
    /* fragment 13: CallSetup */
    local_10 = 34;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 17820, (*(uint32_t *)((char *)(gp) + -32704)) + 18484); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_18;

i264e_sync_elem_list_init0xe8:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto i264e_sync_elem_list_init0xa4;

i264e_sync_elem_list_init0xfc:
    /* fragment 17: CallSetup */
    local_10 = 40;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 17864, (*(uint32_t *)((char *)(gp) + -32704)) + 18484); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_18;

i264e_sync_elem_list_init0x128:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s1); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_18;
    goto i264e_sync_elem_list_init0xe8;

i264e_sync_elem_list_init0x13c:
    /* fragment 21: CallSetup */
    local_14 = a1;
    local_10 = 20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 17732, (*(uint32_t *)((char *)(gp) + -32704)) + 18484); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    v0 = -1;
    goto i264e_sync_elem_list_init0xa4;

i264e_sync_elem_list_init0x170:
    /* fragment 23: CallSetup */
    local_10 = 46;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 17916, (*(uint32_t *)((char *)(gp) + -32704)) + 18484); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s2); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_18;
    goto i264e_sync_elem_list_init0x128;

i264e_sync_elem_list_init0x1b0:
    /* fragment 26: CallSetup */
    local_10 = 27;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i264e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32704)) + 17780, (*(uint32_t *)((char *)(gp) + -32704)) + 18484); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    v0 = -1;
    goto i264e_sync_elem_list_init0xa4;

    return (int32_t)v0;
}
