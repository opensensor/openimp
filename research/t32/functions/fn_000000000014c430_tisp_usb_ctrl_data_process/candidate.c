
int32_t tisp_usb_ctrl_data_process(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 10640;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usb_ctrl_get_event)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -32636)) + 21752)); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    a0 = *(uint32_t *)((char *)gp + -32636);
    v0 = *(uint32_t *)((char *)a0 + 21728);
    v1 = v0 < 5;

    /* fragment 2: Branch */
    int _bc_v1_2 = v1 == 0;
    v1 = v0 << 2;
    if (_bc_v1_2) { goto tisp_usb_ctrl_data_process0x80; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 2036;
    v0 = v0 + v1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + gp;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register v0 has no known symbol */
    /* asm: 14c494:	00400008 	jr	v0 */
    /* asm: 14c498:	00000000 	nop */

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_usb_send_data)(a0 + 21728); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 < 0) { goto tisp_usb_ctrl_data_process0x114; }

tisp_usb_ctrl_data_process0x80:
    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: CallSetup */
    s0 = a0 + 21728;
    s2 = *(uint32_t *)((char *)(s0) + 8);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(s2); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_10;
    s1 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_recv)(v0, s2); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)func_usb_recv_data)(s0, s1); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 < 0) { goto tisp_usb_ctrl_data_process0x180; }

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 13: Arithmetic */
    a0 = s1;

    /* fragment 14: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -31668);
    s1 = local_1c;

    /* fragment 15: IndirectTailCall */
    /* unmatched fragment 15 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14c528:	03200008 	jr	t9 */
    /* asm: 14c52c:	27bd0028 	addiu	sp,sp,40 */

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)func_usb_send_file)(a0 + 21728); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 >= 0) { goto tisp_usb_ctrl_data_process0x80; }

tisp_usb_ctrl_data_process0x114:
    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -31900);
    a0 = a0 - 2172;

tisp_usb_ctrl_data_process0x120:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: IndirectTailCall */
    /* unmatched fragment 20 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14c560:	03200008 	jr	t9 */
    /* asm: 14c564:	27bd0028 	addiu	sp,sp,40 */

    /* fragment 21: Arithmetic */
    a0 = a0 + 21728;

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 8);
    t9 = *(uint32_t *)((char *)gp + -27640);

    /* fragment 24: IndirectTailCall */
    /* unmatched fragment 24 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14c584:	03200008 	jr	t9 */
    /* asm: 14c588:	27bd0028 	addiu	sp,sp,40 */

    /* fragment 25: Arithmetic */
    a0 = a0 + 21728;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 27: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 8);
    t9 = *(uint32_t *)((char *)gp + -30200);

    /* fragment 28: IndirectTailCall */
    /* unmatched fragment 28 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 14c5a8:	03200008 	jr	t9 */
    /* asm: 14c5ac:	27bd0028 	addiu	sp,sp,40 */

tisp_usb_ctrl_data_process0x180:
    /* fragment 29: MemoryAccess */
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -31900);

    /* fragment 30: Branch */
    a0 = a0 - 2148;
    goto tisp_usb_ctrl_data_process0x120;

    return (int32_t)v0;
}
