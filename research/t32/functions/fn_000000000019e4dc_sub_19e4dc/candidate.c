
int32_t sub_19e4dc(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t s1 = 0;
    uintptr_t s6 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t9 = 0;

    /* fragment 0: Arithmetic */
    a1 = t9 + 8;

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = s1;
    a1 = a1 + 4;
    *(uint32_t *)((char *)a1 + 0) = s1;
    a1 = a1 + 4;

    /* fragment 2: Unknown */
    /* unmatched fragment 2 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19e4f0:	51a50009 	beql	t5,a1,19e518 <get_bu_target_bits+0x2c4> */

    /* fragment 3: MemoryAccess */
    t6 = *(uint32_t *)((char *)s6 + 2320);
    *(uint32_t *)((char *)a1 + 0) = s1;
    *(uint32_t *)((char *)a1 + 4) = s1;
    *(uint32_t *)((char *)a1 + 8) = s1;
    *(uint32_t *)((char *)a1 + 12) = s1;
    a1 = a1 + 16;

    /* fragment 4: Unknown */
    /* unmatched fragment 4 (Unknown): no deterministic matcher for Unknown */
    /* asm: 19e50c:	55a5fffb 	bnel	t5,a1,19e4fc <get_bu_target_bits+0x2a8> */

    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)a1 + 0) = s1;
    t6 = *(uint32_t *)((char *)s6 + 2320);

    return 0;
}
