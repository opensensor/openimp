
int32_t watermark_init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 26856;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(1060); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto watermark_init0x88; }

    /* fragment 2: Arithmetic */
    a3 = 33;

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = a3;
    a3 = 12;
    *(uint32_t *)((char *)v0 + 4) = a3;
    a3 = 16;
    *(uint32_t *)((char *)v0 + 8) = a3;
    a3 = *(uint32_t *)((char *)gp + -32704);
    a2 = v0 + 36;
    a1 = v0 + 292;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 33208:	c4e08004 	lwc1	$f0,-32764(a3) */

    /* fragment 5: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -32704);
    a0 = v0 + 548;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 33214:	e440000c 	swc1	$f0,12(v0) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 33218:	c4e08008 	lwc1	$f0,-32760(a3) */

    /* fragment 8: Arithmetic */
    v1 = v0 + 804;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)v0 + 20) = a2;

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 33224:	e4400010 	swc1	$f0,16(v0) */

    /* fragment 11: MemoryAccess */
    *(uint32_t *)((char *)v0 + 24) = a1;
    *(uint32_t *)((char *)v0 + 28) = a0;
    *(uint32_t *)((char *)v0 + 32) = v1;

watermark_init0x7c:
    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

watermark_init0x88:
    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 32452); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    v0 = 0;
    goto watermark_init0x7c;

    return (int32_t)v0;
}
