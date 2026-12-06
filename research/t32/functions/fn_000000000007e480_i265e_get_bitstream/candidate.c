
int32_t i265e_get_bitstream(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uint32_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1638400;
    gp = gp - 18912;
    gp = gp + t9;
    s1 = a0;
    local_10 = gp;
    s4 = a1;
    local_18 = 0;
    s3 = a2;
    s2 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkTaskPool_resultGet)(*(uint32_t *)((char *)(a0) + 3352), &local_18); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s0 = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)CKWorkQueue_popList)((*(uint32_t *)((char *)(s1) + 3352)) + 704, s0 + 44); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)CKThreadSafeInteger_decr)(s0 + 56); /* jalr target resolved by relocation */

    /* fragment 3: StackAccess */
    v1 = local_18;
    ra = local_34;
    s1 = local_24;
    a0 = *(uint32_t *)((char *)v1 + 40);
    s0 = local_20;
    v0 = 0;
    a0 = a0 + 2960;
    *(uint32_t *)((char *)s4 + 0) = a0;
    a0 = *(uint32_t *)((char *)v1 + 40);
    s4 = local_30;
    a1 = *(uint32_t *)((char *)a0 + 3216);
    a0 = a0 + 9112;
    *(uint32_t *)((char *)s3 + 0) = a1;
    *(uint32_t *)((char *)s2 + 0) = a0;
    a0 = *(uint32_t *)((char *)v1 + 40);
    a1 = local_48;
    s3 = local_2c;
    a0 = a0 + 9672;
    *(uint32_t *)((char *)a1 + 0) = a0;
    a0 = local_50;
    s2 = local_28;
    *(uint32_t *)((char *)a0 + 0) = v1;
    v1 = local_4c;
    *(uint32_t *)((char *)v1 + 0) = 0;

    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
