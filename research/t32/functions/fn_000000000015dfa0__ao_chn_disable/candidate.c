
int32_t _ao_chn_disable(uint32_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uintptr_t s7 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 720896;
    gp = gp - 17664;
    gp = gp + t9;
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    local_10 = gp;
    s3 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (v0 != 0) { goto _ao_chn_disable0x188; }

    /* fragment 2: CallSetup */
    s6 = s3 << 4;
    s3 = s3 << 6;
    s4 = *(uint32_t *)((char *)(gp) + -32636);
    s7 = (s3 - s6) << 3;
    s5 = s1 << 7;
    s1 = s1 << 9;
    s7 = (s3 - s6) + s7;
    s7 = (s1 - s5) + s7;
    s4 = s4 + 22712;
    s7 = s4 + s7;
    *(uint32_t *)((char *)s7 + 52) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22640); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;
    s2 = 65536;
    s0 = 20;
    s2 = s2 | 34464;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto _ao_chn_disable0x1b0; }

_ao_chn_disable0xc0:
    /* fragment 5: MemoryAccess */
    v1 = *(uint32_t *)((char *)s7 + 168);
    v0 = 1;
    t9 = *(uint32_t *)((char *)gp + -32404);
    a0 = s2;

    /* fragment 6: Branch */
    s0 = s0 - 1;
    if (v1 == v0) { goto _ao_chn_disable0xe8; }

    /* fragment 7: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)usleep)(a0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_10;
    if (s0 != 0) { goto _ao_chn_disable0xc0; }

_ao_chn_disable0xe8:
    /* fragment 9: Arithmetic */
    v1 = s3 - s6;
    a0 = v1 << 3;
    v1 = v1 + a0;
    v0 = s1 - s5;
    v0 = v0 + v1;
    v0 = s4 + v0;

    /* fragment 10: MemoryAccess */
    a0 = *(uint32_t *)((char *)v0 + 172);

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -28744);
    if (a0 == 0) { goto _ao_chn_disable0x118; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_free)(a0); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;

_ao_chn_disable0x118:
    /* fragment 14: CallSetup */
    s3 = s3 - s6;
    s6 = s3 << 3;
    s3 = s3 + s6;
    s1 = s1 - s5;
    s1 = s1 + s3;
    *(uint32_t *)((char *)(s4 + s1) + 168) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s4 + (s1 + 208)); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_destroy)(s4 + (s1 + 232)); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    v0 = 0;

_ao_chn_disable0x15c:
    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

_ao_chn_disable0x188:
    /* fragment 18: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;
    a2 = 446;

_ao_chn_disable0x194:
    /* fragment 19: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, (*(uint32_t *)((char *)(gp) + -32696)) + 13636); /* jalr target resolved by relocation */

    /* fragment 20: Branch */
    v0 = -1;
    goto _ao_chn_disable0x15c;

_ao_chn_disable0x1b0:
    /* fragment 21: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 22: Branch */
    a2 = 453;
    goto _ao_chn_disable0x194;

    return (int32_t)v0;
}
