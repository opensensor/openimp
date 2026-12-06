
int32_t xvec_radix_frm_polling(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uintptr_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1c479c;

    /* fragment 1: StackAccess */
    local_18 = gp;
    local_34 = ra;
    local_30 = s4;
    local_2c = s3;
    local_28 = s2;
    local_24 = s1;
    local_20 = s0;
    s0 = *(uint8_t *)((char *)a0 + 1);
    v0 = 1;

    /* fragment 2: Branch */
    int _bc_s0_2 = s0 == v0;
    v0 = 1580;
    if (_bc_s0_2) { goto xvec_radix_frm_polling0xa4; }

    /* fragment 3: Arithmetic */
    s0 = s0 ^ 2;
    v1 = 44;
    if (s0 != 0) { v0 = v1; }
    s0 = v0;

xvec_radix_frm_polling0x4c:
    /* fragment 4: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32704);
    s4 = *(uint32_t *)((char *)gp + -26932);
    s1 = 320864256;
    s2 = 321126400;
    s3 = v0 - 19844;

xvec_radix_frm_polling0x60:
    /* fragment 5: Branch */
    v1 = 1000;
    goto xvec_radix_frm_polling0x74;

xvec_radix_frm_polling0x68:
    /* fragment 6: MemoryAccess */
    a2 = *(uint32_t *)((char *)s2 + 64);

    /* fragment 7: Branch */
    if (v1 == 0) { goto xvec_radix_frm_polling0xac; }

xvec_radix_frm_polling0x74:
    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 64);
    v0 = s0 & v0;

    /* fragment 9: Branch */
    v1 = v1 - 1;
    if (s0 != v0) { goto xvec_radix_frm_polling0x68; }

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

xvec_radix_frm_polling0xa4:
    /* fragment 11: Branch */
    s0 = 1568;
    goto xvec_radix_frm_polling0x4c;

xvec_radix_frm_polling0xac:
    /* fragment 12: CallSetup */
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(*(uint32_t *)((char *)(s4) + 0), s3, a2 & 63, a3); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_18;
    goto xvec_radix_frm_polling0x60;

    return (int32_t)v0;
}
