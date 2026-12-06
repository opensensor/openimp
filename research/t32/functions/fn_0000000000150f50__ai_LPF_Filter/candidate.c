
int32_t _ai_LPF_Filter(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xb8b50;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31900);
    if (a0 == 0) { goto _ai_LPF_Filter0x48; }

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 150f70:	000617c2 	srl	v0,a2,0x1f */
    /* asm: 150f74:	00463021 	addu	a2,v0,a2 */
    /* asm: 150f78:	8f828084 	lw	v0,-32636(gp) */
    /* asm: 150f7c:	8c5956e4 	lw	t9,22244(v0) */
    /* asm: 150f80:	0320f809 	jalr	t9 */
    /* asm: 150f84:	00063043 	sra	a2,a2,0x1 */

    /* fragment 4: Arithmetic */
    v0 = 0;

_ai_LPF_Filter0x3c:
    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

_ai_LPF_Filter0x48:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 1004); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    v0 = -1;
    goto _ai_LPF_Filter0x3c;

    return (int32_t)v0;
}
