
int64_t get_empty_framestream_noblock(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1245184;
    gp = gp + 10320;
    gp = gp + t9;
    local_28 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_trywait)(a0 + 336); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_28;
    if (v0 < 0) { goto get_empty_framestream_noblock0x64; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__jz_Fifo_Dequeue)(s0 + 556, -1); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s0 = v0;

    /* fragment 4: Branch */
    gp = local_28;
    if (v0 == 0) { goto get_empty_framestream_noblock0xd0; }

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

get_empty_framestream_noblock0x54:
    /* fragment 6: Arithmetic */
    v0 = s0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

get_empty_framestream_noblock0x64:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 0);
    gp = local_28;
    a2 = 2;
    local_20 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = *(uint32_t *)((char *)gp + -32716);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 13688;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a3 = a3 - 368;
    a1 = v0;
    v1 = v1 + 30368;
    local_18 = v1;
    v1 = 466;
    local_14 = v1;
    v1 = *(uint32_t *)((char *)gp + -32716);
    a0 = 2;
    s0 = 0;
    v1 = v1 - 284;

    /* fragment 10: CallSetup */
    local_10 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(a0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    goto get_empty_framestream_noblock0x54;

get_empty_framestream_noblock0xd0:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_28;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 13724;
    local_18 = (*(uint32_t *)((char *)(gp) + -32716)) + 30368;
    local_14 = 472;
    local_10 = (*(uint32_t *)((char *)(gp) + -32716)) - 284;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32716)) - 368); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    goto get_empty_framestream_noblock0x54;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
