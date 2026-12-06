
int32_t tisp_vic_open_device(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 13696;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32696)) - 1456, 2); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v1 = 0;
    a0 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 < 0;
    *(uint32_t *)((char *)a0 + 22128) = v0;
    if (_bc_v0_2) { goto tisp_vic_open_device0x50; }

    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = v1;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

tisp_vic_open_device0x50:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 1432); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v1 = -1;
    v0 = v1;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
