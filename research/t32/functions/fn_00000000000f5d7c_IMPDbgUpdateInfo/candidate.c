
int32_t IMPDbgUpdateInfo(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1114112;
    gp = gp + 15652;
    gp = gp + t9;
    local_18 = gp;
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)(a0 + (a1 << 1) + (a1 << 3) + ((a1 << 1) + (a1 << 3) << 2)), 50, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 1: Arithmetic */
    v1 = v0 < 50;

    /* fragment 2: Branch */
    gp = local_18;
    if (v1 == 0) { goto IMPDbgUpdateInfo0x58; }

    /* fragment 3: Arithmetic */
    v0 = 0;

IMPDbgUpdateInfo0x4c:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

IMPDbgUpdateInfo0x58:
    /* fragment 5: CallSetup */
    local_10 = 50;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) + 25400, (*(uint32_t *)((char *)(gp) + -32716)) - 284, 10756, v0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    v0 = -1;
    goto IMPDbgUpdateInfo0x4c;

    return (int32_t)v0;
}
