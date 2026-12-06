
int32_t sub_18df40(uintptr_t a0, uintptr_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t s6 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;
    uint32_t t9 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: Arithmetic */
    a0 = a0 + 12;

    /* fragment 1: MemoryAccess */
    *(uint32_t *)((char *)v1 + 8) = t1;

    /* fragment 2: Branch */
    t2 = v1 + 12;
    if (a0 == t9) { goto get_bu_target_bits0x122c; }

    /* fragment 3: MemoryAccess */
    a2 = *(uint32_t *)((char *)a0 + 0);
    s6 = s6 + a2;

get_bu_target_bits0x122c:
    ;
    return 0;
}
