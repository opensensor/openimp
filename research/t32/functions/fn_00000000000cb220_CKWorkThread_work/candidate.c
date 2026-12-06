
int32_t CKWorkThread_work(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp - 6016;
    gp = gp + t9;
    local_10 = gp;
    *(uint32_t *)((char *)(a0 + 8) + 16) = a1;
    *(uint32_t *)((char *)(a0 + 8) + 20) = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)CKEvent_trigger)(a0 + 8, a1, a2); /* jalr target resolved by relocation */

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = 0;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
