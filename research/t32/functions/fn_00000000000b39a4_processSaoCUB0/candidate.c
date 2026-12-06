
void processSaoCUB0(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t ra = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Branch */
    t5 = local_10;
    if (a3 <= 0) { goto processSaoCUB00x64; }

    /* fragment 1: Arithmetic */
    t4 = 0;

processSaoCUB00xc:
    /* fragment 2: Arithmetic */
    v1 = a0;

    /* fragment 3: Branch */
    t3 = a0 + a2;
    if (a2 <= 0) { goto processSaoCUB00x58; }

processSaoCUB00x18:
    /* fragment 4: MemoryAccess */
    t1 = *(uint8_t *)((char *)v1 + 0);
    t2 = 255;
    t0 = (int32_t)t1 >> 3;
    t0 = a1 + t0;
    v0 = *(uint8_t *)((char *)t0 + 0);
    v0 = v0 + t1;
    t0 = v0 < 256;
    t1 = v0 & 255;

    /* fragment 5: Branch */
    v0 = v0 < 0;
    if (t0 == 0) { goto processSaoCUB00x48; }

    /* fragment 6: Arithmetic */
    if (v0 != 0) { t1 = 0; }
    t2 = t1;

processSaoCUB00x48:
    /* fragment 7: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = t2;
    v1 = v1 + 1;

    /* fragment 8: Branch */
    if (t3 != v1) { goto processSaoCUB00x18; }

processSaoCUB00x58:
    /* fragment 9: Arithmetic */
    t4 = t4 + 1;

    /* fragment 10: Branch */
    a0 = a0 + t5;
    if (a3 != t4) { goto processSaoCUB00xc; }

processSaoCUB00x64:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: b3a0c:	00000000 	nop */

}
