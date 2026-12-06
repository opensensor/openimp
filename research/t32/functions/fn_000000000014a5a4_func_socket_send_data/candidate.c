
int32_t func_socket_send_data(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uintptr_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbf4fc;

    /* fragment 1: StackAccess */
    local_30 = s3;
    s3 = *(uint32_t *)((char *)gp + -28072);
    local_2c = s2;
    s2 = *(uint32_t *)((char *)gp + -31216);
    v0 = *(uint32_t *)((char *)s3 + 0);
    local_18 = gp;
    a3 = *(uint32_t *)((char *)s2 + 0);
    v1 = *(uint32_t *)((char *)v0 + 12);
    local_28 = s1;
    local_24 = s0;
    local_34 = ra;
    s0 = *(uint32_t *)((char *)v0 + 8);
    *(uint32_t *)((char *)a3 + 8) = v1;
    v1 = *(uint8_t *)((char *)v0 + 20);
    s1 = a0;
    *(uint8_t *)((char *)a3 + 26) = v1;
    a1 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 16);
    v1 = a1 - 28;
    a0 = v1 < 19;

    /* fragment 2: Branch */
    *(uint32_t *)((char *)a3 + 12) = a2;
    if (a0 == 0) { goto func_socket_send_data0x188; }

    /* fragment 3: Arithmetic */
    a0 = v1 << 2;

    /* fragment 4: MemoryAccess */
    v1 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 - 2800;
    v1 = v1 + a0;
    v1 = *(uint32_t *)((char *)v1 + 0);
    v1 = v1 + gp;

    /* fragment 5: IndirectTailCall */
    /* unmatched fragment 5 (IndirectTailCall): indirect tail call target register v1 has no known symbol */
    /* asm: 14a624:	00600008 	jr	v1 */
    /* asm: 14a628:	00000000 	nop */

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)a3 + 4) = s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)JZ_ISP_LDC_online_Get_LUT)(*(uint8_t *)((char *)(v0) + 20), a3 + 27, s0); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_18;
    if (v0 != 0) { goto func_socket_send_data0x19c; }

func_socket_send_data0xa8:
    /* fragment 8: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 0);
    v0 = *(uint32_t *)((char *)a1 + 4);

    /* fragment 9: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -31216);
    if (s0 == v0) { goto func_socket_send_data0x100; }

    /* fragment 10: CallSetup */
    s3 = *(uint32_t *)((char *)(gp) + -32696);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(s3 - 3488); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3432, s0, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s2) + 0)) + 4)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(s3 - 3488); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_18;
    a1 = *(uint32_t *)((char *)s2 + 0);

func_socket_send_data0x100:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ComSockSend)(s1, a1 + 27, s0); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_send_data0x118:
    /* fragment 16: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 17: Arithmetic */
    v0 = 0;

    /* fragment 18: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_get_reg_map_par)(a3, s0); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    gp = local_18;
    goto func_socket_send_data0xa8;

    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_vic_par)(a3); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_18;
    goto func_socket_send_data0xa8;

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_comn_par)(a3); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    gp = local_18;
    goto func_socket_send_data0xa8;

    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_api_cfg)(a3); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    gp = local_18;
    goto func_socket_send_data0xa8;

func_socket_send_data0x188:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_get_modules_par)(a3); /* jalr target resolved by relocation */

    /* fragment 28: Branch */
    gp = local_18;
    goto func_socket_send_data0xa8;

func_socket_send_data0x19c:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3556, (*(uint32_t *)((char *)(gp) + -32696)) - 2604, 276, *(uint8_t *)((char *)(*(uint32_t *)((char *)(s3) + 0)) + 20)); /* jalr target resolved by relocation */

    /* fragment 30: Branch */
    goto func_socket_send_data0x118;

    return (int32_t)v0;
}
