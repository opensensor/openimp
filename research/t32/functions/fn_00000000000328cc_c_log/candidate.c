
int32_t c_log(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d71d4;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_24 = ra;
    local_30 = a2;

    /* fragment 2: Branch */
    local_34 = a3;
    if (v0 == 0) { goto c_log0x48; }

    /* fragment 3: CallSetup */
    local_18 = (uintptr_t)&local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log_default)((*(uint32_t *)((char *)(gp) + -32720)) + 32380, a0, a1, &local_30); /* jalr target resolved by relocation */

c_log0x48:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
