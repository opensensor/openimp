
int64_t func_socket_recv_data(uint32_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbf330;

    /* fragment 1: StackAccess */
    local_28 = s0;
    s0 = *(uint32_t *)((char *)a1 + 8);
    local_44 = ra;
    t9 = *(uint32_t *)((char *)gp + -27872);
    v1 = s0 + 7;
    v0 = s0 >> 2;
    v1 = v1 >> 3;
    v0 = v0 << 2;
    v1 = v1 << 3;
    v0 = v0 + 10;
    local_40 = s8;
    local_3c = s5;
    local_34 = s3;
    local_30 = s2;
    local_2c = s1;
    local_18 = gp;
    local_38 = s4;
    v0 = v0 >> 3;
    s3 = (uintptr_t)&local_18;
    v0 = v0 << 3;
    s1 = a0;
    a2 = s0;
    a0 = s3;
    s2 = a1;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)memset((void *)(uintptr_t)a0, 0, a2); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 24);
    s5 = s8 + 32;
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_18, 0, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 24);
    *(uint8_t *)((char *)s8 + 32) = 4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)send)(s1, s5, 1, 0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 24);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ComSockRecv)(s1, s3, s0); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    if (v0 != 0) { goto func_socket_recv_data0x150; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3376, 0, s0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = *(uint32_t *)((char *)s8 + 24);

func_socket_recv_data0x100:
    /* fragment 9: CallSetup */
    *(uint8_t *)((char *)s8 + 32) = 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)send)(s1, s5, 1, 0); /* jalr target resolved by relocation */

    /* fragment 10: Arithmetic */
    /* unmatched fragment 10 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 14a890:	03c0e825 	move	sp,s8 */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_recv_data0x150:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fflush)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -30656)) + 0)); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    gp = *(uint32_t *)((char *)s8 + 24);
    v0 = *(uint32_t *)((char *)s2 + 12);
    v1 = 42;
    a0 = *(uint32_t *)((char *)gp + -31216);
    s4 = *(uint32_t *)((char *)a0 + 0);
    *(uint32_t *)((char *)s4 + 8) = v0;
    v0 = *(uint8_t *)((char *)s2 + 20);
    *(uint8_t *)((char *)s4 + 26) = v0;
    a0 = *(uint32_t *)((char *)s2 + 16);
    v0 = *(uint32_t *)((char *)s2 + 4);

    /* fragment 16: Branch */
    *(uint32_t *)((char *)s4 + 12) = a0;
    if (v0 == v1) { goto func_socket_recv_data0x218; }

    /* fragment 17: Arithmetic */
    v1 = 46;

    /* fragment 18: Branch */
    int _bc_v0_18 = v0 == v1;
    v1 = 31;
    if (_bc_v0_18) { goto func_socket_recv_data0x290; }

    /* fragment 19: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -32248);
    a2 = s0;
    a1 = s3;

    /* fragment 20: Branch */
    a0 = s4 + 27;
    if (v0 == v1) { goto func_socket_recv_data0x25c; }

    /* fragment 21: CallSetup */
    s0 = s4 + s0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 22: MemoryAccess */
    a1 = *(uint32_t *)((char *)s2 + 4);
    v0 = *(uint8_t *)((char *)s0 + 26);

    /* fragment 23: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    if (a1 == v0) { goto func_socket_recv_data0x2d4; }

func_socket_recv_data0x1c8:
    /* fragment 24: CallSetup */
    v0 = 3;
    *(uint8_t *)((char *)s8 + 32) = v0;

func_socket_recv_data0x1d0:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)send)(s1, s5, 1, 0); /* jalr target resolved by relocation */

    /* fragment 26: Arithmetic */
    /* unmatched fragment 26 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 14a958:	03c0e825 	move	sp,s8 */

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 28: Arithmetic */
    v0 = 0;

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

func_socket_recv_data0x218:
    /* fragment 30: CallSetup */
    s0 = s4 + s0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(s4 + 27), (void *)(uintptr_t)s3, s0); /* jalr target resolved by relocation */

    /* fragment 31: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 26);
    v1 = *(uint32_t *)((char *)s2 + 4);

    /* fragment 32: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    if (v1 != v0) { goto func_socket_recv_data0x1c8; }

    /* fragment 33: CallSetup */
    *(uint8_t *)((char *)s8 + 32) = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_set_api_cfg)(s4); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    goto func_socket_recv_data0x1d0;

func_socket_recv_data0x25c:
    /* fragment 35: CallSetup */
    s0 = s4 + s0;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)a0, (void *)(uintptr_t)a1, a2); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint8_t *)((char *)s0 + 26);
    v1 = *(uint32_t *)((char *)s2 + 4);

    /* fragment 37: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    if (v1 != v0) { goto func_socket_recv_data0x1c8; }

    /* fragment 38: CallSetup */
    *(uint8_t *)((char *)s8 + 32) = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_set_vic_par)(s4); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    goto func_socket_recv_data0x1d0;

func_socket_recv_data0x290:
    /* fragment 40: CallSetup */
    s4 = s4 + 27;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(s4 + 27), (void *)(uintptr_t)s3, s0); /* jalr target resolved by relocation */

    /* fragment 41: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 24);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)JZ_ISP_LDC_online_Set_LUT)(*(uint8_t *)((char *)(s2) + 20), s4, s0); /* jalr target resolved by relocation */

    /* fragment 42: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    if (v0 != 0) { goto func_socket_recv_data0x2f0; }

    /* fragment 43: Arithmetic */
    v0 = 2;

    /* fragment 44: Branch */
    *(uint8_t *)((char *)s8 + 32) = v0;
    goto func_socket_recv_data0x1d0;

func_socket_recv_data0x2d4:
    /* fragment 45: CallSetup */
    *(uint8_t *)((char *)s8 + 32) = 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_set_modules_par)(s4); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    goto func_socket_recv_data0x1d0;

func_socket_recv_data0x2f0:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3304, (*(uint32_t *)((char *)(gp) + -32696)) - 2628, 344, *(uint8_t *)((char *)(s2) + 20)); /* jalr target resolved by relocation */

    /* fragment 48: Branch */
    gp = *(uint32_t *)((char *)(s8) + 24);
    goto func_socket_recv_data0x100;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
