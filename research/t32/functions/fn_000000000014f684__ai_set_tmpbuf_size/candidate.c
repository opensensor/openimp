
int64_t _ai_set_tmpbuf_size(uintptr_t a0, uintptr_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xba41c;

    /* fragment 1: StackAccess */
    local_28 = gp;
    local_34 = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a0 == 0) { goto _ai_set_tmpbuf_size0x140; }

    /* fragment 3: Branch */
    a2 = 2;
    if (a1 == 0) { goto _ai_set_tmpbuf_size0x140; }

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 16);
    v0 = 1374355456;
    v0 = v0 | 34079;
    v1 = *(uint32_t *)((char *)a0 + 40);
    v0 = v0 >> 5;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14f6c8:	0062001b 	divu	zero,v1,v0 */

    /* fragment 6: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 7: Branch */
    int _bc_v1_7 = v1 == a2;
    a2 = 3;
    if (_bc_v1_7) { goto _ai_set_tmpbuf_size0x134; }

    /* fragment 8: Branch */
    int _bc_v1_8 = v1 == a2;
    a2 = 1;
    if (_bc_v1_8) { goto _ai_set_tmpbuf_size0xd0; }

    /* fragment 9: Branch */
    int _bc_v1_9 = v1 == a2;
    v1 = v0 << 1;
    if (_bc_v1_9) { goto _ai_set_tmpbuf_size0x10c; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 8288;
    a0 = a0 + 388;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;
    v1 = 1475;

_ai_set_tmpbuf_size0x98:
    /* fragment 12: CallSetup */
    local_14 = v1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 328;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 292); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = -1;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

_ai_set_tmpbuf_size0xd0:
    /* fragment 16: Arithmetic */
    v1 = v0 << 2;
    v0 = v0 << 4;
    v0 = v0 - v1;

    /* fragment 17: MemoryAccess */
    *(uint32_t *)((char *)a1 + 572) = v0;

_ai_set_tmpbuf_size0xe0:
    /* fragment 18: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 20);
    v0 = 16;

    /* fragment 19: Branch */
    if (v1 == v0) { goto _ai_set_tmpbuf_size0x128; }

_ai_set_tmpbuf_size0xf0:
    /* fragment 20: MemoryAccess */
    v1 = *(uint32_t *)((char *)a1 + 572);
    ra = local_34;
    v0 = 0;
    v1 = v1 << 1;
    *(uint32_t *)((char *)a1 + 572) = v1;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

_ai_set_tmpbuf_size0x10c:
    /* fragment 22: Arithmetic */
    v0 = v0 << 3;
    v0 = v0 - v1;

    /* fragment 23: MemoryAccess */
    v1 = *(uint32_t *)((char *)a0 + 20);
    *(uint32_t *)((char *)a1 + 572) = v0;
    v0 = 16;

    /* fragment 24: Branch */
    if (v1 != v0) { goto _ai_set_tmpbuf_size0xf0; }

_ai_set_tmpbuf_size0x128:
    /* fragment 25: Arithmetic */
    v0 = 0;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

_ai_set_tmpbuf_size0x134:
    /* fragment 27: Arithmetic */
    v0 = v0 << 2;

    /* fragment 28: Branch */
    *(uint32_t *)((char *)a1 + 572) = v0;
    goto _ai_set_tmpbuf_size0xe0;

_ai_set_tmpbuf_size0x140:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: StackAccess */
    gp = local_28;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 8288;
    a0 = a0 + 296;
    local_20 = v1;
    local_18 = v1;
    local_1c = a0;

    /* fragment 31: Branch */
    v1 = 1459;
    goto _ai_set_tmpbuf_size0x98;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
