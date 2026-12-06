
int64_t BUF_SHARE_CFG(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t arg4)
{
    uint32_t local_10 = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: MemoryAccess */
    t0 = *(uint8_t *)((char *)a0 + 1966);
    v0 = *(uint16_t *)((char *)a0 + 14);
    v1 = *(uint16_t *)((char *)a0 + 12);
    t0 = t0 + 1;
    t0 = t0 << 6;
    t1 = v0 << 4;
    t7 = v1 << 4;
    t1 = t1 + t0;
    t1 = t1 * t7;
    t6 = (int32_t)t0 >> 1;
    v0 = v0 << 3;
    v0 = v0 + t6;
    v1 = *(uint32_t *)((char *)a0 + 44);
    v0 = v0 * t7;
    t3 = t1 + v1;
    *(uint32_t *)((char *)a1 + 0) = t3;
    t2 = *(uint32_t *)((char *)a0 + 48);
    t2 = t2 + v0;
    *(uint32_t *)((char *)a1 + 4) = t2;
    t4 = *(uint32_t *)((char *)a0 + 48);
    t2 = *(uint32_t *)((char *)a0 + 2004);
    t8 = t0 * t7;
    t5 = v0 + t4;

    /* fragment 1: Branch */
    t6 = t7 * t6;
    if (t2 == 0) { goto BUF_SHARE_CFG0x198; }

    /* fragment 2: Arithmetic */
    t2 = t2 - 1;
    t0 = t2 * t8;

    /* fragment 3: Unknown */
    /* unmatched fragment 3 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37a6c:	0109001b 	divu	zero,t0,t1 */

    /* fragment 4: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 5: Branch */
    if (t0 == 0) { goto BUF_SHARE_CFG0x1a0; }

    /* fragment 6: Arithmetic */
    v1 = t3 - t0;

BUF_SHARE_CFG0x84:
    /* fragment 7: Arithmetic */
    t2 = t6 * t2;

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37a88:	0142001b 	divu	zero,t2,v0 */

    /* fragment 9: Arithmetic */
    /* trap/BUG_ON check */
    t0 = t5 - t2;
    if (t2 != 0) { t4 = t0; }

BUF_SHARE_CFG0x9c:
    /* fragment 10: MemoryAccess */
    *(uint32_t *)((char *)a1 + 16) = v1;
    t0 = *(uint32_t *)((char *)a0 + 44);
    *(uint32_t *)((char *)a1 + 20) = t0;
    t0 = *(uint32_t *)((char *)a0 + 2004);

    /* fragment 11: Branch */
    if (t0 != 0) { goto BUF_SHARE_CFG0xb8; }

    /* fragment 12: MemoryAccess */
    t4 = *(uint32_t *)((char *)a0 + 48);

BUF_SHARE_CFG0xb8:
    /* fragment 13: MemoryAccess */
    *(uint32_t *)((char *)a1 + 24) = t4;
    t2 = *(uint32_t *)((char *)a0 + 48);
    *(uint32_t *)((char *)a1 + 28) = t2;
    t2 = *(uint8_t *)((char *)a0 + 1965);

    /* fragment 14: Branch */
    t0 = 255;
    if (t2 == 0) { goto BUF_SHARE_CFG0xec; }

    /* fragment 15: Arithmetic */
    v1 = t3 - v1;

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37ad4:	006f001b 	divu	zero,v1,t7 */

    /* fragment 17: Arithmetic */
    /* trap/BUG_ON check */
    v1 = v1 >> 4;
    v1 = v1 - 1;
    t0 = v1 & 255;

BUF_SHARE_CFG0xec:
    /* fragment 18: MemoryAccess */
    *(uint8_t *)((char *)a2 + 0) = t0;
    v1 = *(uint32_t *)((char *)a0 + 2004);
    t0 = v1 * t8;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37af8:	0109001b 	divu	zero,t0,t1 */

    /* fragment 20: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 21: Branch */
    if (t1 == 0) { goto BUF_SHARE_CFG0x190; }

    /* fragment 22: MemoryAccess */
    a2 = *(uint32_t *)((char *)a1 + 0);
    t1 = a2 - t1;

BUF_SHARE_CFG0x114:
    /* fragment 23: Branch */
    if (v1 != 0) { goto BUF_SHARE_CFG0x120; }

    /* fragment 24: MemoryAccess */
    t1 = *(uint32_t *)((char *)a0 + 44);

BUF_SHARE_CFG0x120:
    /* fragment 25: MemoryAccess */
    *(uint32_t *)((char *)a1 + 8) = t1;
    a2 = *(uint32_t *)((char *)a0 + 2004);
    v1 = t6 * a2;

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37b2c:	0062001b 	divu	zero,v1,v0 */

    /* fragment 27: Arithmetic */
    /* trap/BUG_ON check */

    /* fragment 28: Branch */
    v0 = t5 - v1;
    if (v1 != 0) { goto BUF_SHARE_CFG0x144; }

    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 48);

BUF_SHARE_CFG0x144:
    /* fragment 30: Branch */
    if (a2 != 0) { goto BUF_SHARE_CFG0x150; }

    /* fragment 31: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 48);

BUF_SHARE_CFG0x150:
    /* fragment 32: MemoryAccess */
    *(uint32_t *)((char *)a1 + 12) = v0;
    v0 = 1;
    *(uint8_t *)((char *)a3 + 0) = v0;
    v1 = *(uint32_t *)((char *)a1 + 4);
    v0 = *(uint32_t *)((char *)a1 + 12);
    a0 = *(uint16_t *)((char *)a0 + 12);
    v1 = v1 - 384;
    v1 = v1 - v0;
    v0 = a0 << 7;

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 37b74:	0062001b 	divu	zero,v1,v0 */

    /* fragment 34: Arithmetic */
    /* trap/BUG_ON check */
    v0 = v1 < 1;

    /* fragment 35: StackAccess */
    v1 = local_10;

    /* fragment 36: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 37: MemoryAccess */
    *(uint8_t *)((char *)v1 + 0) = v0;

BUF_SHARE_CFG0x190:
    /* fragment 38: Branch */
    t1 = *(uint32_t *)((char *)(a0) + 44);
    goto BUF_SHARE_CFG0x114;

BUF_SHARE_CFG0x198:
    /* fragment 39: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 44);
    goto BUF_SHARE_CFG0x9c;

BUF_SHARE_CFG0x1a0:
    /* fragment 40: Branch */
    v1 = *(uint32_t *)((char *)(a0) + 44);
    goto BUF_SHARE_CFG0x84;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
