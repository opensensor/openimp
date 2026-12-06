
int32_t direct_encoder_wake_up_thread(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1245184;
    gp = gp - 6368;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_sid_fifo)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == s1) { goto direct_encoder_wake_up_thread0x48; }

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

direct_encoder_wake_up_thread0x48:
    /* fragment 3: CallSetup */
    s1 = *(uint32_t *)((char *)(gp) + -27312);
    s0 = v0;
    *(uint32_t *)((char *)s1 + 0) = ((*(uint32_t *)((char *)(s1) + 0)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)lock_wait_cond_mutex)(v0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    *(uint32_t *)((char *)s1 + 4) = ((*(uint32_t *)((char *)(s1) + 4)) + 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)get_wait_cond_flag)(s0); /* jalr target resolved by relocation */

    /* fragment 5: Branch */
    gp = local_10;
    if (v0 != 0) { goto direct_encoder_wake_up_thread0xb8; }

direct_encoder_wake_up_thread0x8c:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)unlock_wait_cond_mutex)(s0); /* jalr target resolved by relocation */

    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 8);
    ra = local_24;
    s0 = local_1c;
    v0 = v0 + 1;
    *(uint32_t *)((char *)s1 + 8) = v0;
    s1 = local_20;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

direct_encoder_wake_up_thread0xb8:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)set_wait_cond_flag)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)signal_wait_cond)(s0); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_10;
    goto direct_encoder_wake_up_thread0x8c;

    return (int32_t)v0;
}
