
int32_t sub_1836e8(uintptr_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_34 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: MemoryAccess */
    a0 = *(uint32_t *)((char *)a0 + 48);

    /* fragment 1: Branch */
    if (a0 == 0) { goto MovePreprocessSync0x48; }

    /* fragment 2: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29360);

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 1836f8:	03200008 	jr	t9 */
    /* asm: 1836fc:	27bd0038 	addiu	sp,sp,56 */

MovePreprocessSync0x48:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sub_1836e8)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 183708:	8fbc0028 	lw	gp,40(sp) */
    /* asm: 18370c:	00402825 	move	a1,v0 */
    /* asm: 183710:	24060002 	li	a2,2 */
    /* asm: 183714:	8f83802c 	lw	v1,-32724(gp) */
    /* asm: 183718:	8f848048 	lw	a0,-32696(gp) */
    /* asm: 18371c:	8f87802c 	lw	a3,-32724(gp) */
    /* asm: 183720:	24638028 	addiu	v1,v1,-32728 */
    /* asm: 183724:	afa30020 	sw	v1,32(sp) */
    /* asm: 183728:	afa30018 	sw	v1,24(sp) */
    /* asm: 18372c:	24030070 	li	v1,112 */
    /* asm: 183730:	afa30014 	sw	v1,20(sp) */
    /* asm: 183734:	8f838048 	lw	v1,-32696(gp) */
    /* asm: 183738:	8f998808 	lw	t9,-30712(gp) */
    /* asm: 18373c:	24847eb0 	addiu	a0,a0,32432 */
    /* asm: 183740:	24637ec4 	addiu	v1,v1,32452 */
    /* asm: 183744:	afa4001c 	sw	a0,28(sp) */
    /* asm: 183748:	afa30010 	sw	v1,16(sp) */
    /* asm: 18374c:	24e78784 	addiu	a3,a3,-30844 */
    /* asm: 183750:	0320f809 	jalr	t9 */
    /* asm: 183754:	24040006 	li	a0,6 */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = -1;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
