
int64_t tisp_usb_ctrl_sendack(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8)
{
    uint32_t local_10 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbe714;

    /* fragment 1: StackAccess */
    local_70 = s2;
    s2 = *(uint32_t *)((char *)gp + -26908);
    local_78 = s8;
    local_74 = s3;
    t0 = *(uint16_t *)((char *)s2 + 0);
    local_6c = s1;
    v0 = t0 + 7;
    v0 = v0 >> 3;
    v0 = v0 << 3;
    local_7c = ra;
    local_68 = s0;
    local_10 = gp;
    v0 = *(uint32_t *)((char *)gp + -32636);
    *(uint32_t *)((char *)s8 + 28) = 0;
    *(uint32_t *)((char *)s8 + 44) = a0;
    s3 = *(uint32_t *)((char *)v0 + 21752);
    v0 = *(uint32_t *)((char *)s8 + 180);
    *(uint32_t *)((char *)s8 + 132) = a1;
    *(uint32_t *)((char *)s8 + 136) = a2;
    *(uint32_t *)((char *)s8 + 72) = v0;
    v0 = *(uint32_t *)((char *)s8 + 184);
    *(uint32_t *)((char *)s8 + 140) = a3;
    *(uint32_t *)((char *)s8 + 32) = 0;
    *(uint32_t *)((char *)s8 + 76) = v0;
    v0 = *(uint32_t *)((char *)s8 + 188);
    *(uint32_t *)((char *)s8 + 36) = 0;
    *(uint32_t *)((char *)s8 + 40) = 0;
    *(uint32_t *)((char *)s8 + 48) = 0;

    /* fragment 2: MemoryAccess */
    *(uint32_t *)((char *)s8 + 52) = 0;
    *(uint32_t *)((char *)s8 + 56) = 0;
    *(uint32_t *)((char *)s8 + 60) = 0;
    *(uint32_t *)((char *)s8 + 64) = 0;
    *(uint32_t *)((char *)s8 + 68) = 0;
    *(uint32_t *)((char *)s8 + 24) = a1;
    *(uint16_t *)((char *)s8 + 28) = a2;
    *(uint32_t *)((char *)s8 + 80) = v0;
    v0 = *(uint32_t *)((char *)s8 + 192);
    s1 = (uintptr_t)&local_10;
    v1 = s8 + 24;
    *(uint32_t *)((char *)s8 + 84) = v0;
    v0 = *(uint32_t *)((char *)s8 + 196);
    a0 = s8 + 72;
    *(uint32_t *)((char *)s8 + 88) = v0;
    v0 = *(uint32_t *)((char *)s8 + 200);
    *(uint32_t *)((char *)s8 + 92) = v0;
    v0 = s1;

tisp_usb_ctrl_sendack0xd0:
    /* fragment 3: MemoryAccess */
    a3 = *(uint32_t *)((char *)v1 + 0);
    a1 = *(uint32_t *)((char *)v1 + 4);
    a2 = *(uint32_t *)((char *)v1 + 8);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b468:	a8470003 	swl	a3,3(v0) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b46c:	b8470000 	swr	a3,0(v0) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b470:	a8450007 	swl	a1,7(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b474:	b8450004 	swr	a1,4(v0) */

    /* fragment 8: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 12);

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b47c:	a846000b 	swl	a2,11(v0) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b480:	b8460008 	swr	a2,8(v0) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b484:	a845000f 	swl	a1,15(v0) */

    /* fragment 12: Arithmetic */
    v1 = v1 + 16;

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14b48c:	b845000c 	swr	a1,12(v0) */

    /* fragment 14: Branch */
    v0 = v0 + 16;
    if (a0 != v1) { goto tisp_usb_ctrl_sendack0xd0; }

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)s8 + 72);
    s0 = s1 + 48;
    v1 = *(uint32_t *)((char *)a0 + 4);

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)soft_crc16)(s0, t0 - 50, 65535); /* jalr target resolved by relocation */

    /* fragment 17: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)soft_crc16)(s0, (*(uint16_t *)((char *)(s2) + 0)) - 50, v0); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = *(uint32_t *)((char *)(s8) + 16);
    *(uint8_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s2) + 0)) - 2)) + 1) = (v0 >> 8);
    *(uint8_t *)((char *)(s1 + ((*(uint16_t *)((char *)(s2) + 0)) - 2)) + 0) = v0;
    *(uint32_t *)((char *)s8 + 96) = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)write)(s3, s1, *(uint16_t *)((char *)(s2) + 0)); /* jalr target resolved by relocation */

    /* fragment 19: MemoryAccess */
    gp = *(uint32_t *)((char *)s8 + 16);

    /* fragment 20: Branch */
    v1 = 0;
    if (v0 < 0) { goto tisp_usb_ctrl_sendack0x1ec; }

tisp_usb_ctrl_sendack0x1c4:
    /* fragment 21: Arithmetic */
    /* unmatched fragment 21 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 14b550:	03c0e825 	move	sp,s8 */

    /* fragment 22: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 23: Arithmetic */
    v0 = v1;

    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

tisp_usb_ctrl_sendack0x1ec:
    /* fragment 25: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) - 2420); /* jalr target resolved by relocation */

    /* fragment 26: Branch */
    v1 = -1;
    goto tisp_usb_ctrl_sendack0x1c4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
