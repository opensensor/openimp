
int32_t I265eReconfig_deInitH(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x184c3c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 32);
    local_10 = gp;
    local_18 = s0;
    local_1c = ra;

    /* fragment 2: Branch */
    s0 = a0;
    if (v0 == 0) { goto I265eReconfig_deInitH0x3c; }

    /* fragment 3: CallSetup */
    /* unmatched fragment 3 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 84e8c:	8cb90364 	lw	t9,868(a1) */
    /* asm: 84e90:	8ca40000 	lw	a0,0(a1) */
    /* asm: 84e94:	0320f809 	jalr	t9 */
    /* asm: 84e98:	00402825 	move	a1,v0 */

    /* fragment 4: StackAccess */
    gp = local_10;

I265eReconfig_deInitH0x3c:
    /* fragment 5: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 208);

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto I265eReconfig_deInitH0x58; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 8: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 208) = 0;

I265eReconfig_deInitH0x58:
    /* fragment 9: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 480);

    /* fragment 10: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto I265eReconfig_deInitH0x70; }

    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s0 + 480) = 0;

I265eReconfig_deInitH0x70:
    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
