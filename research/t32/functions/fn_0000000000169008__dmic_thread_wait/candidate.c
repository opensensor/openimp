
int32_t _dmic_thread_wait(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 2712;
    gp = gp + t9;
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_20, 0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    local_18 = local_20 + 5;
    local_1c = ((local_24 << 7) - (local_24 << 2) + local_24) << 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_cond_timedwait)(s0 + 80, s0 + 52, &local_18); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v1 = 145;

    /* fragment 3: Branch */
    gp = local_10;
    if (v0 == v1) { goto _dmic_thread_wait0x90; }

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 5: Arithmetic */
    v0 = 0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_thread_wait0x90:
    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 15620, (*(uint32_t *)((char *)(gp) + -32696)) + 20428, 224); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
