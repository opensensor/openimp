
int32_t sub_1a4468(uint32_t a0)
{
    uintptr_t a2 = 0;
    uintptr_t gp = 0;
    uintptr_t t8 = 0;
    uintptr_t t9 = 0;

    /* fragment 0: MemoryAccess */
    t8 = *(uint32_t *)((char *)gp + -32724);

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a446c:	c7049d98 	lwc1	$f4,-25192(t8) */

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a4470:	4604103c 	c.lt.s	$f2,$f4 */

    /* fragment 3: Branch */
    /* unmatched fragment 3 (Branch): branch missing lhs register */
    /* asm: 1a4474:	45010024 	bc1t	1a4508 <update_qp.constprop.78+0x204> */
    /* asm: 1a4478:	8f99802c 	lw	t9,-32724(gp) */

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a447c:	c7259d9c 	lwc1	$f5,-25188(t9) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a4480:	4605113c 	c.lt.s	$fcc1,$f2,$f5 */

    /* fragment 6: Branch */
    /* unmatched fragment 6 (Branch): branch missing lhs register */
    /* asm: 1a4484:	45050022 	bc1t	$fcc1,1a4510 <update_qp.constprop.78+0x20c> */
    /* asm: 1a4488:	8f86802c 	lw	a2,-32724(gp) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a448c:	c4c69da0 	lwc1	$f6,-25184(a2) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1a4490:	4606123c 	c.lt.s	$fcc2,$f2,$f6 */

    /* fragment 9: Branch */
    /* unmatched fragment 9 (Branch): branch missing lhs register */
    /* asm: 1a4494:	45090007 	bc1t	$fcc2,1a44b4 <update_qp.constprop.78+0x1b0> */

update_qp_constprop_780x1b0:
    ;
update_qp_constprop_780x204:
    ;
update_qp_constprop_780x20c:
    ;
    return 0;
}
