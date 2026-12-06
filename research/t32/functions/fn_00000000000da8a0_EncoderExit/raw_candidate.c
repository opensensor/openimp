
int32_t EncoderExit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x12f200;

    /* fragment 1: StackAccess */
    local_20 = s1;
    s1 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    local_2c = ra;
    v0 = *(uint32_t *)((char *)s1 + 20764);
    local_28 = s3;
    local_24 = s2;
    local_1c = s0;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28528);
    if (v0 == 0) { goto EncoderExit0x114; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(2, 0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    gp = local_10;
    s0 = 0;
    s2 = 16;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(2, 1); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(2, 2); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)dsys_func_unregister)(2, 3); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;

EncoderExit0x8c:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)((*(uint32_t *)((char *)(s1) + 20764)) + (s0 << 5) - (s0 << 3) + 332); /* jalr target resolved by relocation */

    /* fragment 9: StackAccess */
    gp = local_10;
    s0 = s0 + 1;

    /* fragment 10: Branch */
    s3 = *(uint32_t *)((char *)(gp) + -32636);
    if (s0 != s2) { goto EncoderExit0x8c; }

    /* fragment 11: MemoryAccess */
    a0 = *(uint32_t *)((char *)s3 + 20764);
    v0 = *(uint32_t *)((char *)a0 + 296);

    /* fragment 12: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29276);
    if (v0 != 0) { goto EncoderExit0x134; }

EncoderExit0xcc:
    /* fragment 13: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(a0) + 300)); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    s2 = *(uint32_t *)((char *)(s1) + 20764);
    *(uint32_t *)((char *)s2 + 300) = (-1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(*(uint32_t *)((char *)(s0) + 20768)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    t9 = *(uint32_t *)((char *)(gp) + -32640);
    t9 = t9 + 20384;
    *(uint32_t *)((char *)s0 + 20768) = 0;
    v0 = (uintptr_t)free_encoder(s2);

    /* fragment 16: MemoryAccess */
    *(uint32_t *)((char *)s1 + 20764) = 0;

EncoderExit0x114:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = 0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

EncoderExit0x134:
    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(a0 + 308); /* jalr target resolved by relocation */

    /* fragment 21: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ivdc_unmmap)(a0); /* jalr target resolved by relocation */

    /* fragment 22: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)cpm_unmmap)(a0); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_10;

    /* fragment 24: Branch */
    a0 = *(uint32_t *)((char *)(s3) + 20764);
    goto EncoderExit0xcc;

free_encoder:
    ;
    return (int32_t)v0;
}
