
int32_t sub_183588(uintptr_t a0, uint32_t a1, uint32_t a2)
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
    if (a0 == 0) { goto MoveSetParam0x48; }

    /* fragment 2: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -30552);

    /* fragment 3: IndirectTailCall */
    /* unmatched fragment 3 (IndirectTailCall): indirect tail call target register t9 has no known symbol */
    /* asm: 183598:	03200008 	jr	t9 */
    /* asm: 18359c:	27bd0038 	addiu	sp,sp,56 */

MoveSetParam0x48:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sub_183588)(a0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    /* unmatched fragment 5 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 1835a8:	8fbc0028 	lw	gp,40(sp) */
    /* asm: 1835ac:	00402825 	move	a1,v0 */
    /* asm: 1835b0:	24060002 	li	a2,2 */
    /* asm: 1835b4:	8f83802c 	lw	v1,-32724(gp) */
    /* asm: 1835b8:	8f848048 	lw	a0,-32696(gp) */
    /* asm: 1835bc:	8f87802c 	lw	a3,-32724(gp) */
    /* asm: 1835c0:	24638070 	addiu	v1,v1,-32656 */
    /* asm: 1835c4:	afa30020 	sw	v1,32(sp) */
    /* asm: 1835c8:	afa30018 	sw	v1,24(sp) */
    /* asm: 1835cc:	240300ca 	li	v1,202 */
    /* asm: 1835d0:	afa30014 	sw	v1,20(sp) */
    /* asm: 1835d4:	8f838048 	lw	v1,-32696(gp) */
    /* asm: 1835d8:	8f998808 	lw	t9,-30712(gp) */
    /* asm: 1835dc:	24847f28 	addiu	a0,a0,32552 */
    /* asm: 1835e0:	24637ec4 	addiu	v1,v1,32452 */
    /* asm: 1835e4:	afa4001c 	sw	a0,28(sp) */
    /* asm: 1835e8:	afa30010 	sw	v1,16(sp) */
    /* asm: 1835ec:	24e78784 	addiu	a3,a3,-30844 */
    /* asm: 1835f0:	0320f809 	jalr	t9 */
    /* asm: 1835f4:	24040006 	li	a0,6 */

    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 7: Arithmetic */
    v0 = -1;

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
