
void processSaoCUE0(uintptr_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: StackAccess */
    t5 = local_10;
    t6 = a3 + 2;

processSaoCUE00x8:
    /* fragment 1: MemoryAccess */
    t2 = *(uint8_t *)((char *)a3 + 0);
    t0 = a0;

    /* fragment 2: Branch */
    t4 = a0 + a2;
    if (a2 > 0) { goto processSaoCUE00x6c; }

    /* fragment 3: Branch */
    a3 = a3 + 1;
    goto processSaoCUE00x90;

processSaoCUE00x20:
    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: b36b0:	00024823 	negu	t1,v0 */

processSaoCUE00x24:
    /* fragment 5: Arithmetic */
    t2 = t2 + 2;
    v0 = v0 + t2;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: b36bc:	7c021420 	seb	v0,v0 */

    /* fragment 7: Arithmetic */
    v0 = a1 + v0;

    /* fragment 8: MemoryAccess */
    v1 = *(uint8_t *)((char *)v0 + 0);
    t2 = t1;
    v0 = 255;
    v1 = v1 + t3;
    t1 = v1 < 256;
    t3 = v1 & 255;

    /* fragment 9: Branch */
    v1 = v1 < 0;
    if (t1 == 0) { goto processSaoCUE00x5c; }

    /* fragment 10: Arithmetic */
    v0 = t3;
    if (v1 != 0) { v0 = 0; }

processSaoCUE00x5c:
    /* fragment 11: MemoryAccess */
    *(uint8_t *)((char *)t0 + 0) = v0;
    t0 = t0 + 1;

    /* fragment 12: Branch */
    if (t4 == t0) { goto processSaoCUE00x8c; }

processSaoCUE00x6c:
    /* fragment 13: MemoryAccess */
    t3 = *(uint8_t *)((char *)t0 + 0);
    t1 = *(uint8_t *)((char *)t0 + 1);
    t1 = t3 - t1;

    /* fragment 14: Branch */
    v0 = 0 < t1;
    if (t1 >= 0) { goto processSaoCUE00x20; }

    /* fragment 15: Arithmetic */
    t1 = 1;

    /* fragment 16: Branch */
    v0 = 255;
    goto processSaoCUE00x24;

processSaoCUE00x8c:
    /* fragment 17: Arithmetic */
    a3 = a3 + 1;

processSaoCUE00x90:
    /* fragment 18: Branch */
    a0 = a0 + t5;
    if (a3 != t6) { goto processSaoCUE00x8; }

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: b372c:	00000000 	nop */

}
