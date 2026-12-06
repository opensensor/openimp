
int32_t VideoInputFileNv12_pictureAlloc(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1310720;
    gp = gp + 7536;
    gp = gp + t9;
    local_10 = gp;
    s1 = a0;
    s0 = a1;
    v0 = (uintptr_t)memset((void *)(uintptr_t)a1, 0, 560); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    /* unmatched fragment 1 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: c7d70:	8e230004 	lw	v1,4(s1) */
    /* asm: c7d74:	8e220008 	lw	v0,8(s1) */
    /* asm: c7d78:	2412fff0 	li	s2,-16 */
    /* asm: c7d7c:	2463000f 	addiu	v1,v1,15 */
    /* asm: c7d80:	2442000f 	addiu	v0,v0,15 */
    /* asm: c7d84:	00721824 	and	v1,v1,s2 */
    /* asm: c7d88:	00521024 	and	v0,v0,s2 */
    /* asm: c7d8c:	70621002 	mul	v0,v1,v0 */
    /* asm: c7d90:	8e240000 	lw	a0,0(s1) */
    /* asm: c7d94:	8e23000c 	lw	v1,12(s1) */
    /* asm: c7d98:	24060100 	li	a2,256 */
    /* asm: c7d9c:	8c990034 	lw	t9,52(a0) */
    /* asm: c7da0:	ae030024 	sw	v1,36(s0) */
    /* asm: c7da4:	24030002 	li	v1,2 */
    /* asm: c7da8:	ae030028 	sw	v1,40(s0) */
    /* asm: c7dac:	2404ffff 	li	a0,-1 */
    /* asm: c7db0:	00022840 	sll	a1,v0,0x1 */
    /* asm: c7db4:	00a22821 	addu	a1,a1,v0 */
    /* asm: c7db8:	0320f809 	jalr	t9 */
    /* asm: c7dbc:	00052843 	sra	a1,a1,0x1 */

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto VideoInputFileNv12_pictureAlloc0x110; }

    /* fragment 3: MemoryAccess */
    t0 = *(uint32_t *)((char *)s0 + 40);

    /* fragment 4: Branch */
    if (t0 <= 0) { goto VideoInputFileNv12_pictureAlloc0xf0; }

    /* fragment 5: MemoryAccess */
    a2 = *(uint32_t *)((char *)s1 + 4);
    a0 = *(uint32_t *)((char *)s1 + 8);
    v1 = s0 + 44;
    a2 = a2 + 15;
    a0 = a0 + 15;
    a2 = a2 & s2;
    a3 = a0 & s2;
    a1 = 0;

VideoInputFileNv12_pictureAlloc0xc4:
    /* fragment 6: Arithmetic */
    a0 = 0 < a1;
    a0 = (int32_t)a3 >> a0;
    t1 = a0 * a2;
    a1 = a1 + 1;

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)v1 + 32) = v0;
    *(uint32_t *)((char *)v1 + 48) = v0;
    *(uint32_t *)((char *)v1 + 0) = a2;
    *(uint32_t *)((char *)v1 + 16) = a0;
    v1 = v1 + 4;

    /* fragment 8: Branch */
    v0 = t1 + v0;
    if (a1 != t0) { goto VideoInputFileNv12_pictureAlloc0xc4; }

VideoInputFileNv12_pictureAlloc0xf0:
    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)s0 + 108) = 0;
    v0 = 0;

VideoInputFileNv12_pictureAlloc0xf8:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

VideoInputFileNv12_pictureAlloc0x110:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32716)) - 3012, *(uint32_t *)((char *)(s1) + 24)); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    v0 = -1;
    goto VideoInputFileNv12_pictureAlloc0xf8;

    return (int32_t)v0;
}
