
void turnOnIspOsdtmp(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x96b94;

    /* fragment 1: Branch */
    if (a0 == 0) { goto turnOnIspOsdtmp0xd4; }

    /* fragment 2: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 3: StackAccess */
    local_28 = gp;
    local_38 = s1;
    local_34 = s0;
    local_3c = ra;
    s0 = a0;

    /* fragment 4: Branch */
    s1 = 1;
    goto turnOnIspOsdtmp0x40;

turnOnIspOsdtmp0x34:
    /* fragment 5: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 24);

    /* fragment 6: Branch */
    if (s0 == 0) { goto turnOnIspOsdtmp0xc8; }

turnOnIspOsdtmp0x40:
    /* fragment 7: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 12);

    /* fragment 8: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28012);
    if (v0 == 0) { goto turnOnIspOsdtmp0x34; }

    /* fragment 9: CallSetup */
    *(uint8_t *)((char *)s0 + 65) = s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_ISP_Tuning_SetOSDAttr)(*(uint32_t *)((char *)(s0) + 0), s0 + 32); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_28;
    if (v0 >= 0) { goto turnOnIspOsdtmp0x34; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_28;
    local_24 = 396;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 24088;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 24088;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22920;
    local_14 = 396;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

turnOnIspOsdtmp0xc8:
    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

turnOnIspOsdtmp0xd4:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 172fe4:	00000000 	nop */

}
