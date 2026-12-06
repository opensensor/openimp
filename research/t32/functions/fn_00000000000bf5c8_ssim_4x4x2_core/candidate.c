
uint32_t ssim_4x4x2_core(uintptr_t a0, uint32_t a1, uintptr_t a2, uint32_t a3, uintptr_t arg4)
{
    uint32_t local_0 = 0;
    uint32_t local_4 = 0;
    uint32_t local_8 = 0;
    uint32_t local_c = 0;
    uint32_t local_20 = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t t0 = 0;
    uint32_t t1 = 0;
    uintptr_t t2 = 0;
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 1: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 2: StackAccess */
    local_8 = s2;
    local_c = s3;
    local_0 = s0;
    s2 = a2 + 8;

ssim_4x4x2_core0x1c:
    /* fragment 3: Arithmetic */
    t8 = a0;
    s0 = a2;
    t9 = 4;
    t6 = 0;
    t5 = 0;
    t4 = 0;
    t3 = 0;

ssim_4x4x2_core0x38:
    /* fragment 4: Arithmetic */
    t7 = t8 + 4;
    t2 = s0;
    t0 = t8;

ssim_4x4x2_core0x44:
    /* fragment 5: MemoryAccess */
    v0 = *(uint8_t *)((char *)t2 + 0);
    v1 = *(uint8_t *)((char *)t0 + 0);
    t0 = t0 + 1;
    t3 = t3 + v1;
    t4 = t4 + v0;
    t2 = t2 + 1;

    /* fragment 6: Unknown */
    /* unmatched fragment 6 (Unknown): no deterministic matcher for Unknown */
    /* asm: bf628:	70630000 	madd	v1,v1 */

    /* fragment 7: Arithmetic */
    t5 = t5 + t1;
    s3 = v1 * v0;

    /* fragment 8: Branch */
    t6 = s3 + t6;
    if (t7 != t0) { goto ssim_4x4x2_core0x44; }

    /* fragment 9: Arithmetic */
    t9 = t9 - 1;
    t8 = t8 + a1;

    /* fragment 10: Branch */
    s0 = s0 + a3;
    if (t9 != 0) { goto ssim_4x4x2_core0x38; }

    /* fragment 11: Arithmetic */
    a2 = a2 + 4;

    /* fragment 12: MemoryAccess */
    *(uint32_t *)((char *)s1 + 0) = t3;
    *(uint32_t *)((char *)s1 + 4) = t4;
    *(uint32_t *)((char *)s1 + 8) = t5;
    *(uint32_t *)((char *)s1 + 12) = t6;
    a0 = a0 + 4;

    /* fragment 13: Branch */
    s1 = s1 + 16;
    if (a2 != s2) { goto ssim_4x4x2_core0x1c; }

    /* fragment 14: Epilogue */
    /* function epilogue: restore registers and return */

    return (uint32_t)v0;
}
