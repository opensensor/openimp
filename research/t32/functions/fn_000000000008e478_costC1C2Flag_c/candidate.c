
int32_t costC1C2Flag_c(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t t7 = 0;
    uint32_t t8 = 0;
    uintptr_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17b628;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = s0;
    local_24 = ra;
    local_20 = s1;
    t8 = *(uint32_t *)((char *)gp + -30708);
    t9 = *(uint32_t *)((char *)gp + -32372);
    t3 = 0;
    t6 = -2;
    t7 = 2;
    t4 = 8;
    t2 = 1;
    t5 = 0;

    /* fragment 2: Branch */
    s0 = 3;
    goto costC1C2Flag_c0x64;

costC1C2Flag_c0x48:
    /* fragment 3: Arithmetic */
    v0 = t4 + v0;
    v0 = v0 ^ 9;
    if (v0 == 0) { t4 = t3; }
    t3 = t3 + 1;
    v0 = t3 < a1;

    /* fragment 4: Branch */
    a0 = a0 + 2;
    if (v0 == 0) { goto costC1C2Flag_c0xdc; }

costC1C2Flag_c0x64:
    /* fragment 5: MemoryAccess */
    s1 = *(uint16_t *)((char *)a0 + 0);
    t2 = a2 + t2;
    v1 = *(uint8_t *)((char *)t2 + 0);
    t1 = s1 < 2;
    v0 = t1 ^ 1;
    t0 = v1 << 1;
    v1 = v0 ^ v1;
    t0 = t8 + t0;
    v1 = v1 << 2;
    t0 = t0 + v0;
    v1 = t9 + v1;
    t0 = *(uint8_t *)((char *)t0 + 0);
    v1 = *(uint32_t *)((char *)v1 + 0);
    *(uint8_t *)((char *)t2 + 0) = t0;

    /* fragment 6: Branch */
    t5 = t5 + v1;
    if (t1 != 0) { goto costC1C2Flag_c0x140; }

    /* fragment 7: Arithmetic */
    t6 = 0;
    t2 = 0;

costC1C2Flag_c0xac:
    /* fragment 8: Arithmetic */
    v1 = t7 + v0;

    /* fragment 9: Branch */
    if (v1 != s0) { goto costC1C2Flag_c0x48; }

    /* fragment 10: Arithmetic */
    v0 = t4 + v0;
    v0 = v0 ^ 9;
    if (v0 == 0) { t4 = t3; }
    t3 = t3 + 1;
    t7 = s1 < 3;
    v0 = t3 < a1;
    t7 = t7 ^ 1;

    /* fragment 11: Branch */
    a0 = a0 + 2;
    if (v0 != 0) { goto costC1C2Flag_c0x64; }

costC1C2Flag_c0xdc:
    /* fragment 12: Branch */
    v0 = 2;
    if (t2 != 0) { goto costC1C2Flag_c0x118; }

    /* fragment 13: Branch */
    a2 = a2 + a3;
    if (t7 == v0) { goto costC1C2Flag_c0x14c; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 0);
    v1 = v0 << 1;
    v0 = v0 ^ t7;
    t8 = t8 + v1;
    v0 = v0 << 2;
    t7 = t8 + t7;
    t9 = t9 + v0;
    v1 = *(uint8_t *)((char *)t7 + 0);
    v0 = *(uint32_t *)((char *)t9 + 0);
    *(uint8_t *)((char *)a2 + 0) = v1;
    t5 = t5 + v0;

costC1C2Flag_c0x118:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = t4 << 28;
    t2 = t2 << 26;
    t2 = t2 + v0;
    v0 = t5 & 0xffffff;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = t2 + v0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

costC1C2Flag_c0x140:
    /* fragment 20: Arithmetic */
    t2 = t6 & 3;

    /* fragment 21: Branch */
    t6 = t6 >> 2;
    goto costC1C2Flag_c0xac;

costC1C2Flag_c0x14c:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 5712); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
