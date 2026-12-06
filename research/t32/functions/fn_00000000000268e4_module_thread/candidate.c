
void* module_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t local_50 = 0;
    uint32_t local_54 = 0;
    uint32_t local_58 = 0;
    uint32_t local_5c = 0;
    uint32_t local_60 = 0;
    uint32_t local_64 = 0;
    uint32_t local_68 = 0;
    uint32_t local_6c = 0;
    uint32_t local_70 = 0;
    uint32_t local_74 = 0;
    uint32_t local_78 = 0;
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
    uint32_t a1 = 0;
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
    uintptr_t s6 = 0;
    uint32_t s7 = 0;
    uint32_t s8 = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp + 12732;
    gp = gp + t9;
    local_38 = gp;
    s6 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sched_get_priority_max)(2); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_38;
    local_40 = v0;
    local_48 = s6 + 236;
    s1 = s6 + 272;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_self)(a0); /* jalr target resolved by relocation */

    /* fragment 2: CallSetup */
    gp = local_38;
    s8 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)pthread_setschedparam)(v0, 2, &local_40); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_38;
    s4 = 0;
    s7 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s6); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_38;
    v0 = s6 + 252;
    local_4c = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_5c = 0;
    local_60 = 0;
    v0 = v0 + 26620;
    local_74 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    s3 = 0;
    local_54 = 0;
    v0 = v0 + 27208;
    local_68 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    local_58 = 0;
    s5 = s6 + 304;
    v0 = v0 + 26548;
    local_64 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 26676;
    local_78 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 26608;
    local_50 = v0;
    v0 = *(uint32_t *)((char *)gp + -32720);
    v0 = v0 + 26480;
    local_6c = v0;

module_thread0x10c:
    /* fragment 5: CallSetup */
    *(uint32_t *)((char *)s6 + 296) = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(local_48); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_38;
    *(uint32_t *)((char *)s6 + 296) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(s1); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 232);

    /* fragment 10: Branch */
    gp = local_38;
    if (v0 == 0) { goto module_thread0x3dc; }

    /* fragment 11: CallSetup */
    s0 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 228)) + 0);
    *(uint32_t *)((char *)s6 + 228) = (*(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 228)) + 4));
    *(uint32_t *)((char *)s6 + 232) = (v0 - 1);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1, *(uint32_t *)((char *)(*(uint32_t *)((char *)(s6) + 228)) + 4)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_38;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(local_4c); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_38;
    if (s0 == 0) { goto module_thread0x10c; }

    /* fragment 14: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 80);

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27496);
    if (v0 == 0) { goto module_thread0x10c; }

    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)access)(local_50, 0); /* jalr target resolved by relocation */

    /* fragment 17: Arithmetic */
    s2 = v0;

    /* fragment 18: Branch */
    gp = local_38;
    if (v0 == 0) { goto module_thread0x228; }

    /* fragment 19: CallSetup */
    /* unmatched fragment 19 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 26aac:	8ed90050 	lw	t9,80(s6) */
    /* asm: 26ab0:	02002825 	move	a1,s0 */
    /* asm: 26ab4:	0320f809 	jalr	t9 */
    /* asm: 26ab8:	02a02025 	move	a0,s5 */

    /* fragment 20: StackAccess */
    gp = local_38;
    a1 = v0;

module_thread0x1e0:
    /* fragment 21: Branch */
    if (a1 < 0) { goto module_thread0x1f8; }

    /* fragment 22: CallSetup */
    /* unmatched fragment 22 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 26acc:	8ed90048 	lw	t9,72(s6) */
    /* asm: 26ad0:	0320f809 	jalr	t9 */
    /* asm: 26ad4:	02c02025 	move	a0,s6 */

    /* fragment 23: StackAccess */
    gp = local_38;

module_thread0x1f8:
    /* fragment 24: MemoryAccess */
    t9 = *(uint32_t *)((char *)s6 + 84);

    /* fragment 25: Branch */
    a1 = s0;
    if (t9 == 0) { goto module_thread0x210; }

    /* fragment 26: CallSetup */
    /* unmatched fragment 26 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 26ae8:	0320f809 	jalr	t9 */
    /* asm: 26aec:	02a02025 	move	a0,s5 */

    /* fragment 27: StackAccess */
    gp = local_38;

module_thread0x210:
    /* fragment 28: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (s2 == 0) { goto module_thread0x344; }

module_thread0x218:
    /* fragment 29: MemoryAccess */
    v0 = *(uint32_t *)((char *)s6 + 300);
    v0 = v0 + 1;

    /* fragment 30: Branch */
    *(uint32_t *)((char *)s6 + 300) = v0;
    goto module_thread0x10c;

module_thread0x228:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_gettime)(0); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_38;
    local_54 = v0;
    local_58 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_gettime)(2); /* jalr target resolved by relocation */

    /* fragment 33: StackAccess */
    local_5c = v0;
    gp = local_38;

    /* fragment 34: Branch */
    local_60 = v1;
    if (s3 <= 0) { goto module_thread0x3f0; }

    /* fragment 35: StackAccess */
    v0 = local_54;

module_thread0x260:
    /* fragment 36: StackAccess */
    v1 = local_58;
    s7 = v0 - s7;
    v0 = v0 < s7;
    s3 = v1 - s3;

    /* fragment 37: Branch */
    s3 = s3 - v0;
    if (s4 <= 0) { goto module_thread0x40c; }

module_thread0x278:
    /* fragment 38: CallSetup */
    v0 = local_5c;

module_thread0x27c:
    /* fragment 39: CallSetup */
    v1 = local_60;
    s8 = v0 - s8;
    v0 = v0 < s8;
    s4 = v1 - s4;
    s4 = s4 - v0;

module_thread0x290:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 41: Arithmetic */
    v1 = 220;

    /* fragment 42: CallSetup */
    local_20 = v1;
    gp = local_38;
    local_1c = local_74;
    local_18 = local_68;
    local_14 = 220;
    local_10 = local_64;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(3, v0, 2, local_6c); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    /* unmatched fragment 43 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 26bd8:	8ed90050 	lw	t9,80(s6) */
    /* asm: 26bdc:	02002825 	move	a1,s0 */
    /* asm: 26be0:	0320f809 	jalr	t9 */
    /* asm: 26be4:	02a02025 	move	a0,s5 */

    /* fragment 44: CallSetup */
    gp = local_38;
    local_70 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_gettime)(0); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_38;
    s7 = v0;
    s3 = v1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)system_gettime)(2); /* jalr target resolved by relocation */

    /* fragment 46: Arithmetic */
    s8 = v0;

    /* fragment 47: StackAccess */
    gp = local_38;
    s4 = v1;

    /* fragment 48: Branch */
    a1 = local_70;
    goto module_thread0x1e0;

module_thread0x344:
    /* fragment 49: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 50: StackAccess */
    v1 = local_5c;
    gp = local_38;
    local_24 = s6;
    a2 = s8 - v1;
    v1 = local_54;
    t0 = s8 < a2;
    t9 = *(uint32_t *)((char *)gp + -30712);
    a1 = s7 - v1;
    v1 = local_60;
    a3 = s7 < a1;
    local_30 = a2;
    a0 = s4 - v1;
    v1 = local_58;
    a0 = a0 - t0;
    local_34 = a0;
    v1 = s3 - v1;
    v1 = v1 - a3;
    local_2c = v1;
    v1 = 245;
    local_20 = v1;
    v1 = local_78;
    a3 = local_6c;
    local_28 = a1;
    local_1c = v1;
    v1 = local_68;
    a2 = 2;
    a1 = v0;
    local_18 = v1;
    v1 = 245;
    local_14 = v1;

    /* fragment 51: CallSetup */
    local_10 = local_64;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(3); /* jalr target resolved by relocation */

    /* fragment 52: Branch */
    gp = local_38;
    goto module_thread0x218;

module_thread0x3dc:
    /* fragment 53: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(s1); /* jalr target resolved by relocation */

    /* fragment 54: Branch */
    gp = local_38;
    goto module_thread0x10c;

module_thread0x3f0:
    /* fragment 55: Branch */
    if (s3 != 0) { goto module_thread0x400; }

    /* fragment 56: Branch */
    v0 = local_54;
    if (s7 != 0) { goto module_thread0x260; }

module_thread0x400:
    /* fragment 57: Arithmetic */
    s7 = 0;

    /* fragment 58: Branch */
    s3 = 0;
    if (s4 > 0) { goto module_thread0x278; }

module_thread0x40c:
    /* fragment 59: Branch */
    if (s4 != 0) { goto module_thread0x41c; }

    /* fragment 60: Branch */
    v0 = local_5c;
    if (s8 != 0) { goto module_thread0x27c; }

module_thread0x41c:
    /* fragment 61: Arithmetic */
    s8 = 0;

    /* fragment 62: Branch */
    s4 = 0;
    goto module_thread0x290;

    return (void*)v0;
}
