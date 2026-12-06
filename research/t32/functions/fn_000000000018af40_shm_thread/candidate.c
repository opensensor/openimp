
void shm_thread(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 524288;
    gp = gp - 5280;
    gp = gp + t9;
    s1 = *(uint32_t *)((char *)(gp) + -32724);
    local_10 = gp;
    s0 = a0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)prctl)(15, s1 - 28032); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s1 = s1 - 28032;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    gp = local_10;
    s3 = v0;
    s2 = *(uint32_t *)((char *)gp + -32724);
    s4 = *(uint32_t *)((char *)gp + -32724);
    s5 = *(uint32_t *)((char *)gp + -32724);
    s2 = s2 - 29132;
    s4 = s4 - 28448;

    /* fragment 3: Branch */
    s5 = s5 - 28432;
    goto shm_thread0xbc;

shm_thread0x7c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(1, 0); /* jalr target resolved by relocation */

    /* fragment 5: MemoryAccess */
    t9 = *(uint32_t *)((char *)s0 + 20);
    gp = local_10;

    /* fragment 6: Branch */
    a1 = 20480;
    if (t9 == 0) { goto shm_thread0xa8; }

    /* fragment 7: CallSetup */
    /* unmatched fragment 7 (CallSetup): call fragment did not include a relocated symbol */
    /* asm: 18afdc:	0320f809 	jalr	t9 */
    /* asm: 18afe0:	8e04000c 	lw	a0,12(s0) */

    /* fragment 8: CallSetup */
    gp = local_10;

shm_thread0xa8:
    /* fragment 9: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(*(uint32_t *)((char *)(s0) + 4)); /* jalr target resolved by relocation */

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_thread0x124; }

shm_thread0xbc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_setcancelstate)(0, 0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(*(uint32_t *)((char *)(s0) + 0)); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_10;
    if (v0 == 0) { goto shm_thread0x7c; }

    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s2, s1, 212); /* jalr target resolved by relocation */

    /* fragment 15: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 16: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s4, v0); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_10;
    goto shm_thread0x7c;

shm_thread0x124:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)(s2, s1, 234); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(s3) + 0)); /* jalr target resolved by relocation */

    /* fragment 20: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)(s5, v0); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_10;
    goto shm_thread0xbc;

}
