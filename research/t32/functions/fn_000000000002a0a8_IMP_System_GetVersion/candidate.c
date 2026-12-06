
int32_t IMP_System_GetVersion(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1df9f8;

    /* fragment 1: Branch */
    a3 = *(uint32_t *)((char *)(gp) + -32720);
    if (a0 == 0) { goto IMP_System_GetVersion0x48; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, 64, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 29296), a3 + 29236); /* jalr target resolved by relocation */

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = 0;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

IMP_System_GetVersion0x48:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = -1;

    return (int32_t)v0;
}
