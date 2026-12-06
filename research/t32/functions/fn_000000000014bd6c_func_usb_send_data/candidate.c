
int32_t func_usb_send_data(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbdd34;

    /* fragment 1: StackAccess */
    local_28 = s2;
    s2 = *(uint32_t *)((char *)gp + -31216);
    v0 = *(uint32_t *)((char *)a0 + 12);
    local_18 = gp;
    a3 = *(uint32_t *)((char *)s2 + 0);
    local_24 = s1;
    local_2c = ra;
    local_20 = s0;
    s1 = *(uint32_t *)((char *)a0 + 8);
    *(uint32_t *)((char *)a3 + 8) = v0;
    v0 = *(uint8_t *)((char *)a0 + 20);
    *(uint8_t *)((char *)a3 + 26) = v0;
    a1 = *(uint32_t *)((char *)a0 + 4);
    v0 = a1 - 28;
    v1 = v0 < 19;

    /* fragment 2: Branch */
    int _bc_v1_2 = v1 == 0;
    v1 = v0 << 2;
    if (_bc_v1_2) { goto func_usb_send_data0x16c; }

    /* fragment 3: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    v0 = v0 - 2112;
    v0 = v0 + v1;
    v0 = *(uint32_t *)((char *)v0 + 0);
    v0 = v0 + gp;

    /* fragment 4: IndirectTailCall */
    /* unmatched fragment 4 (IndirectTailCall): indirect tail call target register v0 has no known symbol */
    /* asm: 14bdd4:	00400008 	jr	v0 */
    /* asm: 14bdd8:	00000000 	nop */

    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)a3 + 4) = s1;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)JZ_ISP_LDC_online_Get_LUT)(*(uint8_t *)((char *)(a0) + 20), a3 + 27, s1); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_18;
    if (v0 != 0) { goto func_usb_send_data0x180; }

func_usb_send_data0x94:
    /* fragment 7: MemoryAccess */
    a0 = *(uint32_t *)((char *)s2 + 0);
    v0 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 8: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -31216);
    if (s1 == v0) { goto func_usb_send_data0xec; }

    /* fragment 9: CallSetup */
    s2 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(s2 - 3488); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3432, s1, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 0)) + 4)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(s2 - 3488); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_18;
    a0 = *(uint32_t *)((char *)s0 + 0);

func_usb_send_data0xec:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_send)(a0 + 27, s1); /* jalr target resolved by relocation */

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

func_usb_send_data0x100:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_get_reg_map_par)(a3, s1); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_18;
    goto func_usb_send_data0x94;

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_vic_par)(a3); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_18;
    goto func_usb_send_data0x94;

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_comn_par)(a3); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_18;
    goto func_usb_send_data0x94;

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_api_cfg)(a3); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_18;
    goto func_usb_send_data0x94;

func_usb_send_data0x16c:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_modules_par)(a3); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_18;
    goto func_usb_send_data0x94;

func_usb_send_data0x180:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3556, (*(uint32_t *)((char *)(gp) + -32696)) - 1976, 303, *(uint8_t *)((char *)(s0) + 20)); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    goto func_usb_send_data0x100;

    return (int32_t)v0;
}
