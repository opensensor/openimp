
void turnOffIspOsdtmp(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x96c8c;

    /* fragment 1: Branch */
    if (a0 == 0) { goto turnOffIspOsdtmp0x80; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: StackAccess */
    local_28 = gp;
    local_30 = s0;
    local_34 = ra;

    /* fragment 4: Branch */
    s0 = a0;
    goto turnOffIspOsdtmp0x38;

turnOffIspOsdtmp0x2c:
    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 6: Branch */
    if (s0 == 0) { goto turnOffIspOsdtmp0x78; }

turnOffIspOsdtmp0x38:
    /* fragment 7: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 12);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28012);
    if (v0 == 0) { goto turnOffIspOsdtmp0x2c; }

    /* fragment 9: CallSetup */
    *(uint8_t *)((char *)s0 + 65) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetOSDAttr)(*(uint32_t *)((char *)(s0) + 0), s0 + 32); /* jalr target resolved by relocation */

    /* fragment 10: StackAccess */
    gp = local_28;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28724);
    if (v0 < 0) { goto turnOffIspOsdtmp0x88; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sleep)(1); /* jalr target resolved by relocation */

    /* fragment 13: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 14: Branch */
    gp = local_28;
    if (s0 != 0) { goto turnOffIspOsdtmp0x38; }

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

turnOffIspOsdtmp0x78:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

turnOffIspOsdtmp0x80:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: CallSetup */
    /* unmatched fragment 18 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 172e98:	00000000 	nop */

turnOffIspOsdtmp0x88:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_28;
    local_24 = 375;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 24104;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24104;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22920;
    local_14 = 375;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 22: Branch */
    goto turnOffIspOsdtmp0x80;

}
