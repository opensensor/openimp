
int32_t g726_24_encoder(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uintptr_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 19072;
    gp = gp + t9;
    s2 = a0;
    local_20 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fmult)((int32_t)(*(uint16_t *)((char *)(a0) + 24)) >> 2, *(uint16_t *)((char *)(s2) + 40)); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_20;
    s0 = s2 + 26;
    s1 = v0;
    s3 = s2 + 36;

g726_24_encoder0x5c:
    /* fragment 2: CallSetup */
    s0 = s0 + 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fmult)((int32_t)(*(uint16_t *)((char *)(s0) + 0)) >> 2, *(uint16_t *)((char *)(s0) + 16)); /* jalr target resolved by relocation */

    /* fragment 3: Arithmetic */
    s1 = s1 + v0;

    /* fragment 4: Branch */
    gp = local_20;
    if (s3 != s0) { goto g726_24_encoder0x5c; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fmult)((int32_t)(*(uint16_t *)((char *)(s2) + 22)) >> 2, *(uint16_t *)((char *)(s2) + 54)); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_20;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fmult)((int32_t)(*(uint16_t *)((char *)(s2) + 20)) >> 2, *(uint16_t *)((char *)(s2) + 52)); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_20;
    s1 = (s3 + v0) + s1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)step_size)(s2); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_20;
    s3 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)quantize)(s4 - s1, v0, (*(uint32_t *)((char *)(gp) + -32696)) - 1192, 7); /* jalr target resolved by relocation */

    /* fragment 9: CallSetup */
    gp = local_20;
    s4 = v0;
    s5 = v0 << 2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)reconstruct)(s4 & 4, *(uint32_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32696)) - 536) + (v0 << 2)) + 0), s3); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_20;
    if (v0 < 0) { goto g726_24_encoder0x1ac; }

    /* fragment 11: CallSetup */
    a1 = s1 + v0;

g726_24_encoder0x138:
    /* fragment 12: CallSetup */
    s0 = (int32_t)s0 >> 1;
    s1 = s0 - s1;
    s1 = s1 + a1;
    local_18 = s1;
    local_14 = a1;
    local_10 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)update)(s2, s3, *(uint32_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32696)) - 568) + s5) + 0), *(uint32_t *)((char *)(((*(uint32_t *)((char *)(gp) + -32696)) - 600) + s5) + 0)); /* jalr target resolved by relocation */

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 14: Arithmetic */
    v0 = s4 & 255;

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

g726_24_encoder0x1ac:
    /* fragment 16: Arithmetic */
    a1 = v0 & 16383;
    a1 = s1 - a1;

    /* fragment 17: Branch */
    goto g726_24_encoder0x138;

    return (int32_t)v0;
}
