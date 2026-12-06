
char const* cuTreeFix8Unpack(uint32_t a0, uintptr_t a1, uint32_t a2)
{
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x149f54;

    /* fragment 1: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32716);
    if (a2 <= 0) { goto cuTreeFix8Unpack0x40; }

    /* fragment 2: Arithmetic */
    a2 = a2 << 3;
    a2 = a0 + a2;

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: bfb68:	d442ec50 	ldc1	$f2,-5040(v0) */

cuTreeFix8Unpack0x20:
    /* fragment 4: MemoryAccess */
    v0 = *(uint16_t *)((char *)a1 + 0);
    a0 = a0 + 8;
    a1 = a1 + 2;

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: bfb78:	44820000 	mtc1	v0,$f0 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: bfb7c:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: bfb80:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 8: Branch */
    if (a0 != a2) { goto cuTreeFix8Unpack0x20; }

cuTreeFix8Unpack0x40:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: bfb90:	00000000 	nop */

    return (char const*)v0;
}
