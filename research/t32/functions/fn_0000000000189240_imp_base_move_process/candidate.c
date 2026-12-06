
int32_t imp_base_move_process(uintptr_t a0, uintptr_t a1, uintptr_t a2)
{
    uint32_t local_60 = 0;
    uint32_t local_100 = 0;
    uint32_t local_138 = 0;
    uint32_t local_13c = 0;
    uint32_t local_140 = 0;
    uint32_t local_144 = 0;
    uint32_t local_148 = 0;
    uint32_t local_14c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x80860;

    /* fragment 1: StackAccess */
    local_60 = gp;
    local_14c = ra;
    local_148 = s4;
    local_144 = s3;
    local_140 = s2;
    local_13c = s1;
    local_138 = s0;

    /* fragment 2: Branch */
    s0 = a0;
    if (a0 == 0) { goto imp_base_move_process0x460; }

    /* fragment 3: MemoryAccess */
    t9 = *(uint32_t *)((char *)a0 + 76);
    s3 = a1;

    /* fragment 4: Branch */
    s1 = a2;
    if (t9 == 0) { goto imp_base_move_process0x50; }

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 189284:	0320f809 	jalr	t9 */
    /* asm: 189288:	8ca4001c 	lw	a0,28(a1) */

    /* fragment 6: StackAccess */
    gp = local_60;

imp_base_move_process0x50:
    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s1 == 0) { goto imp_base_move_process0x4c0; }

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s0 + 4);
    v0 = *(uint32_t *)((char *)v0 + 64);

    /* fragment 9: Branch */
    if (v0 != 0) { goto imp_base_move_process0x180; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32724);
    s2 = (uintptr_t)&local_100;
    v1 = s2;
    v0 = v0 - 29888;
    a0 = v0 + 32;

imp_base_move_process0x7c:
    /* fragment 11: MemoryAccess */
    t0 = *(uint32_t *)((char *)v0 + 0);
    a3 = *(uint32_t *)((char *)v0 + 4);
    a2 = *(uint32_t *)((char *)v0 + 8);
    a1 = *(uint32_t *)((char *)v0 + 12);
    v0 = v0 + 16;
    *(uint32_t *)((char *)v1 + 0) = t0;
    *(uint32_t *)((char *)v1 + 4) = a3;
    *(uint32_t *)((char *)v1 + 8) = a2;
    *(uint32_t *)((char *)v1 + 12) = a1;

    /* fragment 12: Branch */
    v1 = v1 + 16;
    if (v0 != a0) { goto imp_base_move_process0x7c; }

    /* fragment 13: CallSetup */
    /* unmatched fragment 13 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1892e8:	94440000 	lhu	a0,0(v0) */
    /* asm: 1892ec:	90420002 	lbu	v0,2(v0) */
    /* asm: 1892f0:	8f999498 	lw	t9,-27496(gp) */
    /* asm: 1892f4:	a4640000 	sh	a0,0(v1) */
    /* asm: 1892f8:	a0620002 	sb	v0,2(v1) */
    /* asm: 1892fc:	24050006 	li	a1,6 */
    /* asm: 189300:	0320f809 	jalr	t9 */
    /* asm: 189304:	02402025 	move	a0,s2 */

    /* fragment 14: Branch */
    gp = local_60;
    if (v0 == 0) { goto imp_base_move_process0x1a8; }

    /* fragment 15: MemoryAccess */
    s0 = *(uint32_t *)((char *)s0 + 4);
    v0 = *(uint32_t *)((char *)s0 + 20);
    v1 = *(uint32_t *)((char *)s0 + 40);
    v1 = v0 < v1;

    /* fragment 16: Branch */
    if (v1 != 0) { goto imp_base_move_process0x198; }

    /* fragment 17: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 16);
    v1 = *(uint32_t *)((char *)s0 + 12);
    s4 = *(uint32_t *)((char *)s0 + 60);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 189334:	0044001a 	div	zero,v0,a0 */

    /* fragment 19: Arithmetic */
    /* trap/BUG_ON check */
    v1 = v0 + v1;

    /* fragment 20: MemoryAccess */
    *(uint32_t *)((char *)s0 + 56) = 0;

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 189348:	0064001a 	div	zero,v1,a0 */

    /* fragment 22: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 23: Branch */
    if (a1 != 0) { goto imp_base_move_process0x128; }

    /* fragment 24: MemoryAccess */
    v1 = *(uint32_t *)((char *)s0 + 44);

imp_base_move_process0x128:
    ;
imp_base_move_process0x180:
    ;
imp_base_move_process0x198:
    ;
imp_base_move_process0x1a8:
    ;
imp_base_move_process0x460:
    ;
imp_base_move_process0x4c0:
    ;
    return (int32_t)v0;
}
