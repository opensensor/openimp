
int32_t audio_buf_alloc(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 655360;
    gp = gp + 16544;
    gp = gp + t9;
    local_10 = gp;
    s3 = a0;
    s1 = a1;
    s2 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)malloc)(8); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 == 0) { goto audio_buf_alloc0xb0; }

    /* fragment 2: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)buf_list_alloc)(s3, s1, s2); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s3 = v0;

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 == 0) { goto audio_buf_alloc0xf8; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)buf_list_alloc)(0, s1, s2); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_10;
    if (v0 == 0) { goto audio_buf_alloc0x128; }

    /* fragment 7: MemoryAccess */
    *(uint32_t *)((char *)s0 + 4) = v0;
    *(uint32_t *)((char *)s0 + 0) = s3;
    v0 = s0;

audio_buf_alloc0x94:
    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

audio_buf_alloc0xb0:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 10: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;
    a3 = v0;
    a2 = 229;
    t9 = *(uint32_t *)((char *)gp + -29488);

audio_buf_alloc0xdc:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 13788, (*(uint32_t *)((char *)(gp) + -32696)) + 13728); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    v0 = 0;
    goto audio_buf_alloc0x94;

audio_buf_alloc0xf8:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 16: StackAccess */
    gp = local_10;
    a3 = v0;
    a2 = 234;

    /* fragment 17: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto audio_buf_alloc0xdc;

audio_buf_alloc0x128:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 20: StackAccess */
    gp = local_10;
    a3 = v0;
    a2 = 239;

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    goto audio_buf_alloc0xdc;

    return (int32_t)v0;
}
