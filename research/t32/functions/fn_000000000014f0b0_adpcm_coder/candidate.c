
int64_t adpcm_coder(uint32_t a0, uintptr_t a1, uint32_t a2, uintptr_t a3)
{
    uint32_t local_0 = 0;
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t0 = 0;
    uintptr_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xba9f0;

    /* fragment 1: MemoryAccess */
    t4 = *(uint8_t *)((char *)a3 + 2);
    t9 = *(uint32_t *)((char *)gp + -32696);
    v0 = t4 << 2;
    t9 = t9 - 448;
    v0 = t9 + v0;
    v1 = *(uint32_t *)((char *)v0 + 0);
    local_8 = s2;
    local_c = s3;
    local_4 = s1;
    local_0 = s0;

    /* fragment 2: Branch */
    s2 = *(uint16_t *)((char *)(a3) + 0);
    if (a2 <= 0) { goto adpcm_coder0x198; }

    /* fragment 3: MemoryAccess */
    t6 = *(uint32_t *)((char *)gp + -32696);
    a2 = a2 << 1;
    a2 = a0 + a2;
    v0 = 0;
    t5 = 1;
    t7 = 0;
    t6 = t6 - 92;
    s1 = -32768;
    s0 = 32767;
    t8 = 32768;

adpcm_coder0x68:
    /* fragment 4: Arithmetic */
    a0 = a0 + 2;

    /* fragment 5: MemoryAccess */
    t0 = *(uint16_t *)((char *)a0 + -2);
    t0 = t0 - s2;

    /* fragment 6: Branch */
    if (t0 < 0) { goto adpcm_coder0x174; }

    /* fragment 7: Arithmetic */
    s3 = 0;

adpcm_coder0x80:
    /* fragment 8: Arithmetic */
    t1 = t0 < v1;
    t2 = (int32_t)v1 >> 3;

    /* fragment 9: Branch */
    t3 = 0;
    if (t1 != 0) { goto adpcm_coder0x9c; }

    /* fragment 10: Arithmetic */
    t0 = t0 - v1;
    t2 = t2 + v1;
    t3 = 4;

adpcm_coder0x9c:
    /* fragment 11: Arithmetic */
    t1 = (int32_t)v1 >> 1;
    v1 = t0 < t1;

    /* fragment 12: Branch */
    if (v1 != 0) { goto adpcm_coder0xb8; }

    /* fragment 13: Arithmetic */
    t3 = t3 | 2;
    t0 = t0 - t1;
    t2 = t2 + t1;

adpcm_coder0xb8:
    /* fragment 14: Arithmetic */
    t1 = (int32_t)t1 >> 1;
    t0 = t0 < t1;

    /* fragment 15: Branch */
    if (t0 != 0) { goto adpcm_coder0xd0; }

    /* fragment 16: Arithmetic */
    t3 = t3 | 1;
    t2 = t2 + t1;

adpcm_coder0xd0:
    /* fragment 17: Arithmetic */
    t3 = t3 | s3;
    t0 = t2 + s2;
    v1 = s2 - t2;
    t1 = t3 << 2;
    if (s3 == 0) { v1 = t0; }
    t1 = t6 + t1;
    t0 = v1 < -32768;

    /* fragment 18: MemoryAccess */
    t1 = *(uint32_t *)((char *)t1 + 0);
    t0 = v1 < t8;
    t4 = t4 + t1;

    /* fragment 19: Branch */
    s2 = v1;
    if (t4 < 0) { goto adpcm_coder0x180; }

    /* fragment 20: Arithmetic */
    v1 = t4 < 89;

    /* fragment 21: Branch */
    int _bc_v1_21 = v1 != 0;
    v1 = t4 << 2;
    if (_bc_v1_21) { goto adpcm_coder0x18c; }

    /* fragment 22: Arithmetic */
    v1 = 32767;
    t4 = 88;

adpcm_coder0x11c:
    /* fragment 23: Branch */
    if (t5 == 0) { goto adpcm_coder0x160; }

    /* fragment 24: Arithmetic */
    t7 = t3 << 4;

adpcm_coder0x128:
    /* fragment 25: Branch */
    t5 = t5 ^ 1;
    if (a0 != a2) { goto adpcm_coder0x68; }

    /* fragment 26: Branch */
    s3 = local_c;
    if (t5 != 0) { goto adpcm_coder0x144; }

    /* fragment 27: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = t7;
    v0 = v0 + 1;

adpcm_coder0x140:
    /* fragment 28: Epilogue */
    /* function epilogue: restore registers and return */

adpcm_coder0x144:
    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: MemoryAccess */
    *(uint16_t *)((char *)a3 + 0) = s2;
    *(uint8_t *)((char *)a3 + 2) = t4;
    s2 = local_8;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

adpcm_coder0x160:
    /* fragment 32: Arithmetic */
    t3 = t3 | t7;

    /* fragment 33: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = t3;
    v0 = v0 + 1;

    /* fragment 34: Branch */
    a1 = a1 + 1;
    goto adpcm_coder0x128;

adpcm_coder0x174:
    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 14f224:	00084023 	negu	t0,t0 */

    /* fragment 36: Branch */
    s3 = 8;
    goto adpcm_coder0x80;

adpcm_coder0x180:
    /* fragment 37: Arithmetic */
    v1 = 7;

    /* fragment 38: Branch */
    t4 = 0;
    goto adpcm_coder0x11c;

adpcm_coder0x18c:
    /* fragment 39: Arithmetic */
    v1 = t9 + v1;

    /* fragment 40: Branch */
    v1 = *(uint32_t *)((char *)(v1) + 0);
    goto adpcm_coder0x11c;

adpcm_coder0x198:
    /* fragment 41: Branch */
    v0 = 0;
    goto adpcm_coder0x140;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
