
int32_t tisp_get_modules_par(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 12648;
    gp = gp + t9;
    local_10 = gp;
    *(uint32_t *)((char *)a0 + 0) = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -28020)) + 0), 536870912 + 29696, a0); /* jalr target resolved by relocation */

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: Arithmetic */
    v0 = 0;

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
