
int64_t tisp_usb_ctrl_send(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t s7 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uintptr_t t3 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbe510;

    /* fragment 1: StackAccess */
    local_94 = s1;
    s1 = *(uint32_t *)((char *)gp + -26908);
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_9c = s3;
    t3 = *(uint32_t *)((char *)gp + -32636);
    s3 = *(uint16_t *)((char *)s1 + 0);
    local_b0 = s8;
    local_a4 = s5;
    local_a0 = s4;
    local_b4 = ra;
    local_ac = s7;
    local_a8 = s6;
    local_98 = s2;
    local_90 = s0;
    local_10 = gp;
    v1 = v0 + 21728;
    a2 = *(uint32_t *)((char *)v1 + 20);
    t6 = *(uint32_t *)((char *)v0 + 21728);
    t5 = *(uint32_t *)((char *)v1 + 4);
    t2 = *(uint32_t *)((char *)v1 + 8);
    t0 = *(uint32_t *)((char *)t3 + 21752);
    v0 = s3 + 7;
    t1 = *(uint32_t *)((char *)v1 + 12);
    a3 = *(uint32_t *)((char *)v1 + 16);
    v0 = v0 >> 3;
    v0 = v0 << 3;
    s4 = s3 - 74;
    v1 = 1;

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)s8 + 124) = t0;
    *(uint16_t *)((char *)s8 + 96) = 0;
    *(uint32_t *)((char *)s8 + 44) = 0;
    *(uint32_t *)((char *)s8 + 48) = 0;
    *(uint32_t *)((char *)s8 + 52) = 0;
    *(uint32_t *)((char *)s8 + 56) = 0;
    *(uint32_t *)((char *)s8 + 60) = 0;
    *(uint32_t *)((char *)s8 + 64) = 0;
    *(uint32_t *)((char *)s8 + 68) = 0;
    *(uint32_t *)((char *)s8 + 72) = t6;
    *(uint32_t *)((char *)s8 + 76) = t5;
    v0 = s4 < a1;
    *(uint32_t *)((char *)s8 + 80) = t2;
    *(uint32_t *)((char *)s8 + 92) = a2;
    a2 = 23130;
    s5 = (uintptr_t)&local_10;
    *(uint32_t *)((char *)s8 + 84) = t1;
    *(uint32_t *)((char *)s8 + 88) = a3;
    *(uint32_t *)((char *)s8 + 24) = v1;
    *(uint16_t *)((char *)s8 + 28) = a2;

    /* fragment 3: Branch */
    *(uint16_t *)((char *)s8 + 30) = v1;
    if (v0 == 0) { goto tisp_usb_ctrl_send0x310; }

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b670:	00b4001b 	divu	zero,a1,s4 */

    /* fragment 5: Arithmetic */
    /* trap/BUG_ON check */
    v0 = 0 < v0;
    s2 = t5 + v0;

    /* fragment 6: MemoryAccess */
    *(uint32_t *)((char *)s8 + 40) = s2;

    /* fragment 7: Branch */
    t0 = s2 - 1;
    if (s2 == 0) { goto tisp_usb_ctrl_send0x2dc; }

tisp_usb_ctrl_send0x104:
    /* fragment 8: Arithmetic */
    v0 = s5 + 72;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s8 + 128) = v0;
    v0 = *(uint32_t *)((char *)gp + -32696);
    s6 = 0;
    *(uint32_t *)((char *)s8 + 132) = a0;
    v0 = v0 - 2420;
    s0 = s5 + 48;
    s7 = a1;
    t1 = 0;
    t7 = s8 + 24;
    a3 = s8 + 72;
    *(uint32_t *)((char *)s8 + 136) = v0;

    /* fragment 10: Branch */
    int _bc_s6_10 = s6 == t0;
    *(uint32_t *)((char *)s8 + 36) = s6;
    if (_bc_s6_10) { goto tisp_usb_ctrl_send0x2d0; }

tisp_usb_ctrl_send0x13c:
    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)s8 + 32) = s4;
    t2 = s4;

tisp_usb_ctrl_send0x144:
    /* fragment 12: Arithmetic */
    v1 = t7;
    v0 = s5;

tisp_usb_ctrl_send0x14c:
    /* fragment 13: MemoryAccess */
    a2 = *(uint32_t *)((char *)v1 + 0);
    a0 = *(uint32_t *)((char *)v1 + 4);
    a1 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b6e8:	a8460003 	swl	a2,3(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b6ec:	b8460000 	swr	a2,0(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b6f0:	a8440007 	swl	a0,7(v0) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b6f4:	b8440004 	swr	a0,4(v0) */

    /* fragment 18: MemoryAccess */
    a0 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b6fc:	a845000b 	swl	a1,11(v0) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b700:	b8450008 	swr	a1,8(v0) */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b704:	a844000f 	swl	a0,15(v0) */

    /* fragment 22: Arithmetic */
    v1 = v1 + 16;

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b70c:	b844000c 	swr	a0,12(v0) */

    /* fragment 24: Branch */
    v0 = v0 + 16;
    if (a3 != v1) { goto tisp_usb_ctrl_send0x14c; }

    /* fragment 25: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 0);
    v1 = *(uint32_t *)((char *)a3 + 4);
    v0 = *(uint32_t *)((char *)a3 + 8);

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b724:	aa040003 	swl	a0,3(s0) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b728:	ba040000 	swr	a0,0(s0) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b72c:	aa030007 	swl	v1,7(s0) */

    /* fragment 29: MemoryAccess */
    a0 = *(uint32_t *)((char *)a3 + 12);

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b734:	ba030004 	swr	v1,4(s0) */

    /* fragment 31: CallSetup */
    *(uint32_t *)((char *)s8 + 120) = t7;
    *(uint32_t *)((char *)s8 + 116) = t0;
    *(uint32_t *)((char *)s8 + 112) = a3;
    *(uint32_t *)((char *)s8 + 108) = t2;
    *(uint32_t *)((char *)s8 + 104) = t1;
    v0 = (uintptr_t)memcpy((void *)(uintptr_t)(*(uint32_t *)((char *)(s8) + 128)), (void *)(uintptr_t)((*(uint32_t *)((char *)(s8) + 132)) + t1), t2); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)soft_crc16)(s0, s3 - 50, 65535); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)soft_crc16)(s0, (*(uint16_t *)((char *)(s1) + 0)) - 50, v0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    *(uint8_t *)((char *)(s5 + ((*(uint16_t *)((char *)(s1) + 0)) - 2)) + 1) = (v0 >> 8);
    *(uint8_t *)((char *)(s5 + ((*(uint16_t *)((char *)(s1) + 0)) - 2)) + 0) = v0;
    *(uint16_t *)((char *)s8 + 96) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(*(uint32_t *)((char *)(s8) + 124), s5, *(uint16_t *)((char *)(s1) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: MemoryAccess */
    gp = *(uint32_t *)((char *)s8 + 16);
    t1 = *(uint32_t *)((char *)s8 + 104);
    t2 = *(uint32_t *)((char *)s8 + 108);
    a3 = *(uint32_t *)((char *)s8 + 112);
    t0 = *(uint32_t *)((char *)s8 + 116);

    /* fragment 36: Branch */
    t7 = *(uint32_t *)((char *)(s8) + 120);
    if (v0 >= 0) { goto tisp_usb_ctrl_send0x2b0; }

    /* fragment 37: CallSetup */
    *(uint32_t *)((char *)s8 + 120) = a3;
    *(uint32_t *)((char *)s8 + 116) = t7;
    *(uint32_t *)((char *)s8 + 112) = t2;
    *(uint32_t *)((char *)s8 + 108) = t0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)(*(uint32_t *)((char *)(s8) + 136)); /* jalr target resolved by relocation */

    /* fragment 38: MemoryAccess */
    gp = *(uint32_t *)((char *)s8 + 16);
    a3 = *(uint32_t *)((char *)s8 + 120);
    t7 = *(uint32_t *)((char *)s8 + 116);
    t2 = *(uint32_t *)((char *)s8 + 112);
    t0 = *(uint32_t *)((char *)s8 + 108);
    t1 = *(uint32_t *)((char *)s8 + 104);

tisp_usb_ctrl_send0x2b0:
    /* fragment 39: Arithmetic */
    s6 = s6 + 1;
    v0 = s6 < s2;
    t1 = t1 + t2;

    /* fragment 40: Branch */
    s7 = s7 - s4;
    if (v0 == 0) { goto tisp_usb_ctrl_send0x2dc; }

    /* fragment 41: MemoryAccess */
    s3 = *(uint16_t *)((char *)s1 + 0);

    /* fragment 42: Branch */
    int _bc_s6_42 = s6 != t0;
    *(uint32_t *)((char *)s8 + 36) = s6;
    if (_bc_s6_42) { goto tisp_usb_ctrl_send0x13c; }

tisp_usb_ctrl_send0x2d0:
    /* fragment 43: MemoryAccess */
    *(uint32_t *)((char *)s8 + 32) = s7;

    /* fragment 44: Branch */
    t2 = s7;
    goto tisp_usb_ctrl_send0x144;

tisp_usb_ctrl_send0x2dc:
    /* fragment 45: Arithmetic */
    /* unmatched fragment 45 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 14b86c:	03c0e825 	move	sp,s8 */

    /* fragment 46: Epilogue */
    /* function epilogue: restore registers and return */

tisp_usb_ctrl_send0x310:
    /* fragment 47: MemoryAccess */
    *(uint32_t *)((char *)s8 + 40) = v1;
    t0 = 0;

    /* fragment 48: Branch */
    s2 = 1;
    goto tisp_usb_ctrl_send0x104;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
