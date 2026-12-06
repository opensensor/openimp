
int32_t Entropy_copyContextsFrom(uintptr_t a0, uintptr_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x17edb8;

    /* fragment 1: MemoryAccess */
    v0 = *(uint8_t *)((char *)a1 + 944);

    /* fragment 2: Branch */
    v1 = a1 + 16;
    if (v0 == 0) { goto Entropy_copyContextsFrom0xa8; }

    /* fragment 3: Arithmetic */
    v0 = a0 + 16;
    a1 = a1 + 160;

Entropy_copyContextsFrom0x20:
    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad08:	88690003 	lwl	t1,3(v1) */

    /* fragment 5: Unknown */
    /* unmatched fragment 5 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad0c:	88680007 	lwl	t0,7(v1) */

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad10:	8867000b 	lwl	a3,11(v1) */

    /* fragment 7: Unknown */
    /* unmatched fragment 7 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad14:	8866000f 	lwl	a2,15(v1) */

    /* fragment 8: Unknown */
    /* unmatched fragment 8 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad18:	98690000 	lwr	t1,0(v1) */

    /* fragment 9: Unknown */
    /* unmatched fragment 9 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad1c:	98680004 	lwr	t0,4(v1) */

    /* fragment 10: Unknown */
    /* unmatched fragment 10 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad20:	9866000c 	lwr	a2,12(v1) */

    /* fragment 11: Unknown */
    /* unmatched fragment 11 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad24:	98670008 	lwr	a3,8(v1) */

    /* fragment 12: Unknown */
    /* unmatched fragment 12 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad28:	a8490003 	swl	t1,3(v0) */

    /* fragment 13: Unknown */
    /* unmatched fragment 13 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad2c:	b8490000 	swr	t1,0(v0) */

    /* fragment 14: Unknown */
    /* unmatched fragment 14 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad30:	a8480007 	swl	t0,7(v0) */

    /* fragment 15: Unknown */
    /* unmatched fragment 15 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad34:	b8480004 	swr	t0,4(v0) */

    /* fragment 16: Unknown */
    /* unmatched fragment 16 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad38:	a847000b 	swl	a3,11(v0) */

    /* fragment 17: Unknown */
    /* unmatched fragment 17 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad3c:	b8470008 	swr	a3,8(v0) */

    /* fragment 18: Arithmetic */
    v1 = v1 + 16;

    /* fragment 19: Unknown */
    /* unmatched fragment 19 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad44:	a846000f 	swl	a2,15(v0) */

    /* fragment 20: Unknown */
    /* unmatched fragment 20 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad48:	b846000c 	swr	a2,12(v0) */

    /* fragment 21: Branch */
    v0 = v0 + 16;
    if (v1 != a1) { goto Entropy_copyContextsFrom0x20; }

    /* fragment 22: Unknown */
    /* unmatched fragment 22 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad54:	88670003 	lwl	a3,3(v1) */

    /* fragment 23: Unknown */
    /* unmatched fragment 23 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad58:	88660007 	lwl	a2,7(v1) */

    /* fragment 24: Unknown */
    /* unmatched fragment 24 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad5c:	8865000b 	lwl	a1,11(v1) */

    /* fragment 25: Unknown */
    /* unmatched fragment 25 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad60:	98670000 	lwr	a3,0(v1) */

    /* fragment 26: Unknown */
    /* unmatched fragment 26 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad64:	98660004 	lwr	a2,4(v1) */

    /* fragment 27: Unknown */
    /* unmatched fragment 27 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad68:	98650008 	lwr	a1,8(v1) */

    /* fragment 28: Unknown */
    /* unmatched fragment 28 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad6c:	a8470003 	swl	a3,3(v0) */

    /* fragment 29: Unknown */
    /* unmatched fragment 29 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad70:	b8470000 	swr	a3,0(v0) */

    /* fragment 30: Unknown */
    /* unmatched fragment 30 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad74:	a8460007 	swl	a2,7(v0) */

    /* fragment 31: Unknown */
    /* unmatched fragment 31 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad78:	b8460004 	swr	a2,4(v0) */

    /* fragment 32: Unknown */
    /* unmatched fragment 32 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad7c:	a845000b 	swl	a1,11(v0) */

    /* fragment 33: Unknown */
    /* unmatched fragment 33 (Unknown): no deterministic matcher for Unknown */
    /* asm: 8ad80:	b8450008 	swr	a1,8(v0) */

    /* fragment 34: Arithmetic */
    v0 = 1;

    /* fragment 35: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 36: CallSetup */
    *(uint8_t *)((char *)a0 + 944) = v0;

Entropy_copyContextsFrom0xa8:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(0, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 14380); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)abort)(a0); /* jalr target resolved by relocation */

    return (int32_t)v0;
}
