
int32_t c_mdate(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1900544;
    gp = gp + 29056;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_18, 0); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    a0 = local_1c;
    a1 = local_18;
    ra = local_24;
    v0 = a0;
    v1 = (int32_t)a0 >> 31;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 3295c:	00400013 	mtlo	v0 */

    /* fragment 3: ConstantLoad */
    a0 = 0xf4240;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 32968:	00600011 	mthi	v1 */

    /* fragment 5: Arithmetic */
    /* unmatched fragment 5 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 3296c:	27bd0028 	addiu	sp,sp,40 */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 32970:	70a40000 	madd	a1,a0 */

    /* fragment 7: Arithmetic */
    /* unmatched fragment 7 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 32974:	00001012 	mflo	v0 */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    /* unmatched fragment 9 (Arithmetic): arithmetic fragment did not contain supported register operations */
    /* asm: 3297c:	00001810 	mfhi	v1 */

    return (int32_t)v0;
}
