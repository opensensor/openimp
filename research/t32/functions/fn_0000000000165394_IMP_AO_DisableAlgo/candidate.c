
int64_t IMP_AO_DisableAlgo(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa470c;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_3c = ra;
    local_38 = s4;
    local_34 = s3;
    local_30 = s2;
    local_2c = s1;
    local_28 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 > 0) { goto IMP_AO_DisableAlgo0x160; }

    /* fragment 3: Branch */
    s4 = a0 << 4;
    if (a1 > 0) { goto IMP_AO_DisableAlgo0x1bc; }

    /* fragment 4: Arithmetic */
    s0 = a0 << 6;
    v0 = s0 - s4;
    a0 = v0 << 3;
    v0 = v0 + a0;

    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32636);
    s3 = a1 << 7;
    s1 = a1 << 9;
    v1 = s1 - s3;
    v0 = v1 + v0;
    s2 = a0 + 22712;
    v0 = s2 + v0;
    v1 = *(uint32_t *)((char *)v0 + 284);
    v0 = 1;

    /* fragment 6: Branch */
    int _bc_v1_6 = v1 == v0;
    v1 = s0 - s4;
    if (_bc_v1_6) { goto IMP_AO_DisableAlgo0x118; }

    /* fragment 7: Arithmetic */
    a0 = v1 << 3;
    v1 = v1 + a0;
    v0 = s1 - s3;
    v0 = v0 + v1;
    v0 = s2 + v0;

    /* fragment 8: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 288);
    v0 = 1;

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27512);
    if (v1 == v0) { goto IMP_AO_DisableAlgo0x150; }

IMP_AO_DisableAlgo0x9c:
    /* fragment 10: Arithmetic */
    a0 = s0 - s4;
    v0 = a0 << 3;
    a0 = a0 + v0;
    a1 = s1 - s3;
    a0 = a1 + a0;
    a0 = s2 + a0;

    /* fragment 11: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 292);
    v0 = 1;

    /* fragment 12: Branch */
    s0 = 0;
    if (v1 == v0) { goto IMP_AO_DisableAlgo0xe8; }

IMP_AO_DisableAlgo0xc4:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = s0;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableAlgo0xe8:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_DisableNs)(a0); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = s0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

IMP_AO_DisableAlgo0x118:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_DisableAgc)(a0); /* jalr target resolved by relocation */

    /* fragment 21: Arithmetic */
    v1 = s0 - s4;
    a0 = v1 << 3;
    v1 = v1 + a0;
    v0 = s1 - s3;
    v0 = v0 + v1;
    v0 = s2 + v0;

    /* fragment 22: MemoryAccess */
    v1 = *(uint32_t *)((char *)v0 + 288);
    v0 = 1;

    /* fragment 23: Branch */
    gp = local_20;
    if (v1 != v0) { goto IMP_AO_DisableAlgo0x9c; }

    /* fragment 24: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27512);

IMP_AO_DisableAlgo0x150:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_AO_DisableHpf)(a0); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_20;
    goto IMP_AO_DisableAlgo0x9c;

IMP_AO_DisableAlgo0x160:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9964;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12560;
    local_18 = v1;
    v1 = 2727;

IMP_AO_DisableAlgo0x18c:
    /* fragment 29: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 9632;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 9608); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    s0 = -1;
    goto IMP_AO_DisableAlgo0xc4;

IMP_AO_DisableAlgo0x1bc:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 32: StackAccess */
    gp = local_20;
    v1 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 9988;
    local_1c = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 12560;
    local_18 = v1;

    /* fragment 33: Branch */
    v1 = 2732;
    goto IMP_AO_DisableAlgo0x18c;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
