
int32_t _audio_set_volume(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3, uint32_t arg4, uint32_t arg5)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x99630;

    /* fragment 1: StackAccess */
    local_20 = gp;
    local_2c = ra;

    /* fragment 2: Branch */
    if (a3 == v0) { goto _audio_set_volume0x1a0; }

    /* fragment 3: Arithmetic */
    v0 = 24;

    /* fragment 4: Branch */
    int _bc_a3_4 = a3 == v0;
    v0 = 8;
    if (_bc_a3_4) { goto _audio_set_volume0xf8; }

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (a3 == v0) { goto _audio_set_volume0x98; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 20560;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 21080;
    local_14 = 122;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 20576;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 20544); /* jalr target resolved by relocation */

_audio_set_volume0x8c:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

_audio_set_volume0x98:
    /* fragment 9: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -32720);
    if (a2 == 0) { goto _audio_set_volume0x8c; }

    /* fragment 10: Arithmetic */
    a2 = a0 + a2;
    v1 = 2147483648;

    /* fragment 11: Branch */
    goto _audio_set_volume0xc8;

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170520:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170524:	44020000 	mfc1	v0,$f0 */

_audio_set_volume0xb8:
    /* fragment 14: Arithmetic */
    a0 = a0 + 1;

    /* fragment 15: MemoryAccess */
    *(uint8_t *)((char *)a1 + 0) = v0;

    /* fragment 16: Branch */
    a1 = a1 + 1;
    if (a2 == a0) { goto _audio_set_volume0x8c; }

_audio_set_volume0xc8:
    /* fragment 17: MemoryAccess */
    v0 = *(uint8_t *)((char *)a0 + 0);

    /* fragment 18: Unknown */
    /* unmatched fragment 18 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17053c:	44820000 	mtc1	v0,$f0 */

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170540:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170544:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 21: Unknown */
    /* unmatched fragment 21 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170548:	4620203e 	c.le.d	$f4,$f0 */

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17054c:	4500fff4 	bc1f	170520 <_audio_set_volume+0xb0> */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170550:	00000000 	nop */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170554:	46240001 	sub.d	$f0,$f0,$f4 */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170558:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17055c:	44020000 	mfc1	v0,$f0 */

    /* fragment 27: Branch */
    v0 = v0 | v1;
    goto _audio_set_volume0xb8;

_audio_set_volume0xf8:
    /* fragment 28: Arithmetic */
    t0 = a2 + 3;
    v0 = a2 < 0;
    if (v0 != 0) { a2 = t0; }
    a2 = (int32_t)a2 >> 2;

    /* fragment 29: Branch */
    t0 = a2 << 2;
    if (a2 == 0) { goto _audio_set_volume0x8c; }

    /* fragment 30: Arithmetic */
    a3 = 4286578688;
    a2 = 8388608;
    t0 = a0 + t0;
    a3 = a3 + 1;
    t2 = a2 - 1;

    /* fragment 31: Branch */
    t1 = 4278190080;
    goto _audio_set_volume0x168;

_audio_set_volume0x12c:
    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17059c:	44830000 	mtc1	v1,$f0 */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705a0:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 34: Unknown */
    /* unmatched fragment 34 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705a4:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 35: Unknown */
    /* unmatched fragment 35 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705a8:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 36: Unknown */
    /* unmatched fragment 36 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705ac:	44020000 	mfc1	v0,$f0 */

    /* fragment 37: Arithmetic */
    v1 = v0 < a3;
    if (v1 != 0) { v0 = a3; }
    v1 = v0;
    v0 = v0 < a2;
    if (v0 == 0) { v1 = t2; }
    v0 = v1 | a2;

_audio_set_volume0x158:
    /* fragment 38: Arithmetic */
    a0 = a0 + 4;

    /* fragment 39: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = v0;

    /* fragment 40: Branch */
    a1 = a1 + 4;
    if (a0 == t0) { goto _audio_set_volume0x8c; }

_audio_set_volume0x168:
    /* fragment 41: MemoryAccess */
    v0 = *(uint32_t *)((char *)a0 + 0);
    t3 = v0 & a2;

    /* fragment 42: Branch */
    v1 = v0 | t1;
    if (t3 != 0) { goto _audio_set_volume0x12c; }

    /* fragment 43: Unknown */
    /* unmatched fragment 43 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705e8:	44820000 	mtc1	v0,$f0 */

    /* fragment 44: Unknown */
    /* unmatched fragment 44 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705ec:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 45: Unknown */
    /* unmatched fragment 45 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705f0:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 46: Unknown */
    /* unmatched fragment 46 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705f4:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 47: Unknown */
    /* unmatched fragment 47 (Unknown): no deterministic matcher for Unknown */
    /* asm: 1705f8:	44020000 	mfc1	v0,$f0 */

    /* fragment 48: Arithmetic */
    v1 = v0 < a3;
    if (v1 != 0) { v0 = a3; }
    v1 = v0 < a2;

    /* fragment 49: Branch */
    goto _audio_set_volume0x158;

_audio_set_volume0x1a0:
    /* fragment 50: Arithmetic */
    a3 = a2 >> 31;
    a2 = a3 + a2;
    a2 = (int32_t)a2 >> 1;

    /* fragment 51: Branch */
    int _bc_a2_51 = a2 == 0;
    a2 = a2 << 1;
    if (_bc_a2_51) { goto _audio_set_volume0x8c; }

    /* fragment 52: Arithmetic */
    a3 = a0 + a2;
    t1 = 32768;
    t2 = -32767;

_audio_set_volume0x1c0:
    /* fragment 53: MemoryAccess */
    v0 = *(uint16_t *)((char *)a0 + 0);
    v1 = 32767;
    a0 = a0 + 2;

    /* fragment 54: Unknown */
    /* unmatched fragment 54 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17063c:	44820000 	mtc1	v0,$f0 */

    /* fragment 55: Unknown */
    /* unmatched fragment 55 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170640:	46800021 	cvt.d.w	$f0,$f0 */

    /* fragment 56: Unknown */
    /* unmatched fragment 56 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170644:	46220002 	mul.d	$f0,$f0,$f2 */

    /* fragment 57: Unknown */
    /* unmatched fragment 57 (Unknown): no deterministic matcher for Unknown */
    /* asm: 170648:	4620000d 	trunc.w.d	$f0,$f0 */

    /* fragment 58: Unknown */
    /* unmatched fragment 58 (Unknown): no deterministic matcher for Unknown */
    /* asm: 17064c:	44020000 	mfc1	v0,$f0 */

    /* fragment 59: Arithmetic */
    a2 = v0 < t1;
    t0 = v0 < -32767;

    /* fragment 60: Branch */
    if (a2 == 0) { goto _audio_set_volume0x1f8; }

    /* fragment 61: Arithmetic */
    if (t0 != 0) { v0 = t2; }
    v1 = v0;

_audio_set_volume0x1f8:
    /* fragment 62: MemoryAccess */
    *(uint16_t *)((char *)a1 + 0) = v1;

    /* fragment 63: Branch */
    a1 = a1 + 2;
    if (a3 != a0) { goto _audio_set_volume0x1c0; }

    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
