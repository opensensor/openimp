
int32_t _dmic_thread_post(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 2844;
    gp = gp + t9;
    s1 = a0 + 80;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(a0 + 80); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    s0 = v0;

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto _dmic_thread_post0x6c; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(s1); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 20448, 211, v0); /* jalr target resolved by relocation */

_dmic_thread_post0x6c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = s0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
