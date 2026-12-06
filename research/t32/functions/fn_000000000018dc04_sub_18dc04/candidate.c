
int32_t sub_18dc04(uint32_t a0, uint32_t a1, uint32_t a2, uintptr_t a3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7)
{
    uint32_t s0 = 0;
    uint32_t s2 = 0;
    uintptr_t t1 = 0;
    uint32_t t4 = 0;
    uint32_t t6 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: Arithmetic */
    v0 = t4 + 12;

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)t1 + 8) = t6;

    /* fragment 2: Branch */
    a3 = t1 + 12;
    if (s2 == v0) { goto get_bu_target_bits0x122c; }

    /* fragment 3: MemoryAccess */
    s0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 18dc18:	44906000 	mtc1	s0,$f12 */

get_bu_target_bits0x122c:
    ;
    return (int32_t)v0;
}
