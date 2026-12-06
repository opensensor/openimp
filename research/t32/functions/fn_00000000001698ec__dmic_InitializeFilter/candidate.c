
int32_t _dmic_InitializeFilter(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xa01b4;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_24 = ra;
    local_20 = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31900);
    if (a0 == 0) { goto _dmic_InitializeFilter0xa8; }

    /* fragment 3: Branch */
    s0 = a0;
    if (a2 != 0) { goto _dmic_InitializeFilter0x7c; }

    /* fragment 4: Arithmetic */
    v0 = 8000;

    /* fragment 5: Branch */
    int _bc_a1_5 = a1 == v0;
    v0 = *(uint32_t *)((char *)(gp) + -27968);
    if (_bc_a1_5) { goto _dmic_InitializeFilter0x9c; }

    /* fragment 6: CallSetup */
    *(uint32_t *)((char *)a0 + 12) = v0;

_dmic_InitializeFilter0x3c:
    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 169928:	8f828084 	lw	v0,-32636(gp) */
    /* asm: 16992c:	00003825 	move	a3,zero */
    /* asm: 169930:	00003025 	move	a2,zero */
    /* asm: 169934:	8c59614c 	lw	t9,24908(v0) */
    /* asm: 169938:	24020004 	li	v0,4 */
    /* asm: 16993c:	afa20014 	sw	v0,20(sp) */
    /* asm: 169940:	24020002 	li	v0,2 */
    /* asm: 169944:	afa20010 	sw	v0,16(sp) */
    /* asm: 169948:	02002825 	move	a1,s0 */
    /* asm: 16994c:	0320f809 	jalr	t9 */
    /* asm: 169950:	26040008 	addiu	a0,s0,8 */

    /* fragment 8: Arithmetic */
    v0 = 0;

_dmic_InitializeFilter0x6c:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

_dmic_InitializeFilter0x7c:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)Hpf_gen_filter_coefficients)(*(uint32_t *)((char *)(gp) + -27168)); /* jalr target resolved by relocation */

    /* fragment 11: StackAccess */
    gp = local_18;
    v0 = *(uint32_t *)((char *)gp + -27168);

    /* fragment 12: Branch */
    *(uint32_t *)((char *)s0 + 12) = v0;
    goto _dmic_InitializeFilter0x3c;

_dmic_InitializeFilter0x9c:
    /* fragment 13: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -30824);

    /* fragment 14: Branch */
    *(uint32_t *)((char *)a0 + 12) = v0;
    goto _dmic_InitializeFilter0x3c;

_dmic_InitializeFilter0xa8:
    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 1016); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    v0 = -1;
    goto _dmic_InitializeFilter0x6c;

    return (int32_t)v0;
}
