
void* _ao_play_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_28 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
    uint32_t local_7c = 0;
    uint32_t local_80 = 0;
    uint32_t local_84 = 0;
    uint32_t local_88 = 0;
    uint32_t local_8c = 0;
    uint32_t local_90 = 0;
    uint32_t local_94 = 0;
    uint32_t local_98 = 0;
    uint32_t local_9c = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xacb98;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32696);
    a2 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -27552);
    local_88 = s0;
    s0 = (uintptr_t)&local_28;
    local_20 = gp;
    local_ac = ra;
    local_a0 = s6;
    local_9c = s5;
    local_98 = s4;
    local_94 = s3;
    local_8c = s1;
    a3 = v0 + 13696;
    s1 = a0;
    a2 = a2 + 9560;
    a0 = s0;
    local_a8 = s8;
    local_a4 = s7;
    local_90 = s2;
    local_84 = v0;

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)snprintf((void *)(uintptr_t)a0, 64, (const char *)(uintptr_t)a2, a3); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s0); /* jalr target resolved by relocation */

    /* fragment 4: CallSetup */
    v1 = *(uint32_t *)((char *)s1 + 0);
    gp = local_20;
    v0 = v1 << 4;
    v1 = v1 << 6;
    v0 = v1 - v0;
    s4 = *(uint32_t *)((char *)gp + -32636);
    v1 = *(uint32_t *)((char *)gp + -32696);
    s5 = *(uint32_t *)((char *)gp + -32696);
    s3 = v0 << 3;
    s0 = *(uint32_t *)((char *)gp + -32636);
    v0 = v0 + s3;
    local_7c = v1;
    s4 = s4 + 22712;
    v1 = s5 + 9632;
    local_78 = v0;
    local_80 = v1;
    s6 = s4 + v0;

_ao_play_thread0xc0:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 6: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_play_thread0x45c; }

_ao_play_thread0xd4:
    /* fragment 7: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    v1 = 1;

    /* fragment 8: Branch */
    if (v0 == v1) { goto _ao_play_thread0x2ac; }

_ao_play_thread0xe4:
    /* fragment 9: Branch */
    s8 = 0;
    if (v0 == 0) { goto _ao_play_thread0x3dc; }

    /* fragment 10: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -31244);

_ao_play_thread0xf0:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_play_thread0x46c; }

    /* fragment 13: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30508);
    if (s8 == 0) { goto _ao_play_thread0x428; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)audio_buf_node_get_info)(s8); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    s7 = *(uint32_t *)((char *)v0 + 0);
    s3 = *(uint32_t *)((char *)v0 + 4);
    v0 = s7 < 4;

    /* fragment 16: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_play_thread0x200; }

    /* fragment 17: MemoryAccess */
    s2 = *(uint32_t *)((char *)gp + -32696);
    s5 = (uintptr_t)&local_68;

    /* fragment 18: Branch */
    s2 = s2 + 9596;
    goto _ao_play_thread0x140;

_ao_play_thread0x134:
    /* fragment 19: Arithmetic */
    a0 = s7 < 4;

    /* fragment 20: Branch */
    s3 = s3 + v0;
    if (a0 != 0) { goto _ao_play_thread0x200; }

_ao_play_thread0x140:
    /* fragment 21: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s6) + 8), 1074266112 + 20579, s5); /* jalr target resolved by relocation */

    /* fragment 22: Branch */
    gp = local_20;
    if (v0 == 0) { goto _ao_play_thread0x19c; }

    /* fragment 23: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 24: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 25: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s2, v0); /* jalr target resolved by relocation */

    /* fragment 26: StackAccess */
    gp = local_20;

_ao_play_thread0x19c:
    /* fragment 27: StackAccess */
    v0 = local_6c;

    /* fragment 28: Branch */
    s7 = s7 - v0;
    if (v0 >= 0) { goto _ao_play_thread0x134; }

    /* fragment 29: CallSetup */
    s7 = s7 + v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_20;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 9612;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 13684;
    local_14 = 519;
    local_10 = local_80;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, local_7c + 9608); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_20;

_ao_play_thread0x200:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_play_thread0x4f4; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)audio_buf_put_node)(*(uint32_t *)((char *)(s6) + 172), s8, 0); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_20;
    s2 = local_78 + 208;
    s2 = s4 + s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s2); /* jalr target resolved by relocation */

    /* fragment 36: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 136);
    v1 = *(uint32_t *)((char *)s6 + 132);
    gp = local_20;
    v0 = v0 - 1;
    v1 = v1 + 1;
    *(uint32_t *)((char *)s6 + 136) = v0;

    /* fragment 37: Branch */
    *(uint32_t *)((char *)s6 + 132) = v1;
    if (v0 == 0) { goto _ao_play_thread0x40c; }

_ao_play_thread0x264:
    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s2); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)((*(uint32_t *)((char *)(gp) + -32636)) + 22592); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_20;
    if (v0 == 0) { goto _ao_play_thread0xc0; }

    /* fragment 42: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 43: Branch */
    a2 = 630;
    goto _ao_play_thread0x478;

_ao_play_thread0x2ac:
    /* fragment 44: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 52);
    a1 = *(uint32_t *)((char *)s6 + 56);

    /* fragment 45: Branch */
    s2 = *(uint32_t *)((char *)(gp) + -32636);
    if (v1 != 0) { goto _ao_play_thread0x330; }

_ao_play_thread0x2bc:
    /* fragment 46: CallSetup */
    v0 = 1;
    *(uint32_t *)((char *)s6 + 168) = v0;

_ao_play_thread0x2c4:
    /* fragment 47: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27380);

_ao_play_thread0x2c8:
    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)gettimeofday)(&local_70, 0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_20;
    local_68 = local_70 + 5;
    local_6c = ((local_74 << 7) - (local_74 << 2) + local_74) << 3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_cond_timedwait)(s2 + 22640, s0 + 22688, &local_68); /* jalr target resolved by relocation */

    /* fragment 50: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);
    v1 = 1;

    /* fragment 51: Branch */
    gp = local_20;
    if (v0 != v1) { goto _ao_play_thread0xe4; }

    /* fragment 52: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 52);

    /* fragment 53: Branch */
    a1 = *(uint32_t *)((char *)(s6) + 56);
    if (v1 == 0) { goto _ao_play_thread0x2bc; }

_ao_play_thread0x330:
    /* fragment 54: Arithmetic */
    a0 = 1;

    /* fragment 55: Branch */
    if (v1 != a0) { goto _ao_play_thread0xe4; }

    /* fragment 56: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 204);

    /* fragment 57: Branch */
    if (v0 != 0) { goto _ao_play_thread0x378; }

    /* fragment 58: Branch */
    *(uint32_t *)((char *)s6 + 200) = 0;
    if (a1 == v1) { goto _ao_play_thread0x400; }

    /* fragment 59: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -27612);

_ao_play_thread0x354:
    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_get_node)(*(uint32_t *)((char *)(s6) + 172), 1); /* jalr target resolved by relocation */

    /* fragment 61: Arithmetic */
    s8 = v0;

    /* fragment 62: Branch */
    gp = local_20;
    if (v0 != 0) { goto _ao_play_thread0x3bc; }

_ao_play_thread0x36c:
    /* fragment 63: Arithmetic */
    v0 = 1;

    /* fragment 64: Branch */
    *(uint32_t *)((char *)s6 + 200) = v0;
    goto _ao_play_thread0x2c4;

_ao_play_thread0x378:
    /* fragment 65: Branch */
    v0 = 1;
    if (a1 == v1) { goto _ao_play_thread0x404; }

    /* fragment 66: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 200);

    /* fragment 67: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27612);
    if (v0 != v1) { goto _ao_play_thread0x354; }

    /* fragment 68: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 136);
    v1 = *(uint32_t *)((char *)s6 + 132);
    v0 = v0 < v1;

    /* fragment 69: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27380);
    if (v0 != 0) { goto _ao_play_thread0x2c8; }

    /* fragment 70: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)audio_buf_get_node)(*(uint32_t *)((char *)(s6) + 172), 1); /* jalr target resolved by relocation */

    /* fragment 71: Arithmetic */
    s8 = v0;

    /* fragment 72: Branch */
    gp = local_20;
    if (v0 == 0) { goto _ao_play_thread0x36c; }

_ao_play_thread0x3bc:
    /* fragment 73: MemoryAccess */
    v1 = *(uint32_t *)((char *)s6 + 200);
    v0 = 1;

    /* fragment 74: Branch */
    if (v1 != v0) { goto _ao_play_thread0x3d0; }

    /* fragment 75: MemoryAccess */
    *(uint32_t *)((char *)s6 + 200) = 0;

_ao_play_thread0x3d0:
    /* fragment 76: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 4);

    /* fragment 77: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31244);
    if (v0 != 0) { goto _ao_play_thread0xf0; }

_ao_play_thread0x3dc:
    /* fragment 78: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 79: Branch */
    gp = local_20;
    if (v0 == 0) { goto _ao_play_thread0x490; }

    /* fragment 80: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 81: Branch */
    a2 = 592;
    goto _ao_play_thread0x478;

_ao_play_thread0x400:
    /* fragment 82: Arithmetic */
    v0 = 1;

_ao_play_thread0x404:
    /* fragment 83: Branch */
    *(uint32_t *)((char *)s6 + 164) = v0;
    goto _ao_play_thread0x2c4;

_ao_play_thread0x40c:
    /* fragment 84: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cond_signal)(s4 + (local_78 + 232)); /* jalr target resolved by relocation */

    /* fragment 85: Branch */
    gp = local_20;
    goto _ao_play_thread0x264;

_ao_play_thread0x428:
    /* fragment 86: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 9568, local_84 + 13696, 603); /* jalr target resolved by relocation */

    /* fragment 87: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s0 + 22688); /* jalr target resolved by relocation */

    /* fragment 88: Branch */
    gp = local_20;
    if (v0 == 0) { goto _ao_play_thread0xd4; }

_ao_play_thread0x45c:
    /* fragment 89: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 90: Branch */
    a2 = 547;
    goto _ao_play_thread0x478;

_ao_play_thread0x46c:
    /* fragment 91: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;
    a2 = 599;

_ao_play_thread0x478:
    /* fragment 92: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) + 952, local_84 + 13696); /* jalr target resolved by relocation */

    /* fragment 93: CallSetup */
    gp = local_20;

_ao_play_thread0x490:
    /* fragment 94: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 95: CallSetup */
    gp = local_20;
    s6 = local_84 + 13696;
    local_18 = s6;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 9692;
    local_14 = 635;
    local_10 = local_80;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(4, v0, 2, local_7c + 9608); /* jalr target resolved by relocation */

    /* fragment 96: CallSetup */
    gp = local_20;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_exit)(0); /* jalr target resolved by relocation */

_ao_play_thread0x4f4:
    /* fragment 97: MemoryAccess */
    t9 = *(uint32_t *)((char *)gp + -29488);
    a3 = v0;

    /* fragment 98: Branch */
    a2 = 610;
    goto _ao_play_thread0x478;

    return (void*)v0;
}
