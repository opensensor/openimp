
int32_t c_kphys_to_kvirt(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1d8674;

    /* fragment 1: MemoryAccess */
    a1 = *(uint32_t *)((char *)gp + -32740);
    local_20 = gp;
    v1 = a1 - 18976;
    v0 = *(uint32_t *)((char *)v1 + 4);
    local_2c = ra;
    a2 = a0 < v0;

    /* fragment 2: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 8);
    if (a2 != 0) { goto c_kphys_to_kvirt0x54; }

    /* fragment 3: Arithmetic */
    a2 = v0 + v1;
    a3 = a2 < a0;

    /* fragment 4: Branch */
    if (a3 != 0) { goto c_kphys_to_kvirt0x58; }

    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)a1 + -18976);
    a0 = a0 - v0;

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: CallSetup */
    v0 = a0 + a3;

c_kphys_to_kvirt0x54:
    /* fragment 8: CallSetup */
    a2 = v0 + v1;

c_kphys_to_kvirt0x58:
    /* fragment 9: CallSetup */
    local_18 = a2;
    local_14 = v1;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 32136, (*(uint32_t *)((char *)(gp) + -32720)) + 32256, a0); /* jalr target resolved by relocation */

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 11: Arithmetic */
    v0 = 0;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
