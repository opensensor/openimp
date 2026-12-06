
char sub_ffa88(uintptr_t a0, uint32_t a1)
{
    uint32_t ra = 0;
    uint32_t v0 = 0;

    /* fragment 0: Unknown */
    /* unmatched fragment 0 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa88:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 1: Unknown */
    /* unmatched fragment 1 (Unknown): no deterministic matcher for Unknown */
    /* asm: ffa8c:	44020000 	mfc1	v0,$f0 */

    /* fragment 2: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 3: MemoryAccess */
    *(uint8_t *)((char *)a0 + 5) = v0;

    return (char)v0;
}
