
uint32_t IMPISP_API_Save(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x107ad0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_30 = gp;
    v0 = *(uint32_t *)((char *)v0 + 21404);
    local_4c = ra;
    local_48 = s4;
    local_44 = s3;
    local_40 = s2;
    local_3c = s1;
    local_38 = s0;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32704);
    if (v0 != 0) { goto IMPISP_API_Save0x5c; }

IMPISP_API_Save0x3c:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

IMPISP_API_Save0x5c:
    /* fragment 4: CallSetup */
    s1 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fopen)(a0); /* jalr target resolved by relocation */

    /* fragment 5: Arithmetic */
    s0 = v0;

    /* fragment 6: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMPISP_API_Save0x14c; }

    /* fragment 7: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32636);
    s3 = 10;
    v1 = *(uint32_t *)((char *)s2 + 21396);
    v0 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 8: Branch */
    s1 = v0 - 84;
    if (v1 != v0) { goto IMPISP_API_Save0xc4; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28556);
    goto IMPISP_API_Save0x108;

IMPISP_API_Save0x98:
    /* fragment 10: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 16);
    v0 = *(uint32_t *)((char *)s0 + 28);
    v0 = v1 < v0;

    /* fragment 11: Branch */
    a0 = v1 + 1;
    if (v0 == 0) { goto IMPISP_API_Save0x134; }

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s0 + 16) = a0;
    *(uint8_t *)((char *)v1 + 0) = s3;

IMPISP_API_Save0xb4:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s2 + 21396);

    /* fragment 14: Branch */
    s1 = v0 - 84;
    if (v1 == v0) { goto IMPISP_API_Save0x104; }

IMPISP_API_Save0xc4:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fputs)(s1 + 16, s0); /* jalr target resolved by relocation */

    /* fragment 16: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 76);

    /* fragment 17: Branch */
    gp = local_30;
    if (v0 != 0) { goto IMPISP_API_Save0x98; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fputc)(10, s0); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 84);
    v1 = *(uint32_t *)((char *)s2 + 21396);
    gp = local_30;

    /* fragment 20: Branch */
    s1 = v0 - 84;
    if (v1 != v0) { goto IMPISP_API_Save0xc4; }

IMPISP_API_Save0x104:
    /* fragment 21: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -28556);

IMPISP_API_Save0x108:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 23: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 24: Arithmetic */
    v0 = 0;

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

IMPISP_API_Save0x134:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)__fputc_unlocked)(10, s0); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_30;
    goto IMPISP_API_Save0xb4;

IMPISP_API_Save0x14c:
    /* fragment 28: CallSetup */
    s4 = *(uint32_t *)((char *)(gp) + -32716);
    s3 = 189;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 29: CallSetup */
    gp = local_30;
    local_28 = 4104;
    s0 = *(uint32_t *)((char *)(gp) + -32696);
    s2 = *(uint32_t *)((char *)(gp) + -32716);
    s0 = s0 - 16412;
    s2 = s2 + 32544;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 32636;
    local_20 = s0;
    local_18 = s0;
    local_10 = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_30;
    local_1c = (*(uint32_t *)((char *)(gp) + -32716)) + 31340;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, s4 + 32536); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    v0 = -4088;
    goto IMPISP_API_Save0x3c;

    return (uint32_t)v0;
}
