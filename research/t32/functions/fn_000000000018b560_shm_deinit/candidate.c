
int32_t shm_deinit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x7e540;

    /* fragment 1: StackAccess */
    local_18 = s0;
    s0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    local_24 = ra;
    v0 = *(uint32_t *)((char *)s0 + 25216);
    local_20 = s2;
    local_1c = s1;

    /* fragment 2: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31924);
    if (v0 == 0) { goto shm_deinit0x140; }

    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_cancel)(*(uint32_t *)((char *)(v0) + 16)); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_deinit0x190; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_join)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 25216)) + 16), 0); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 25216)) + 0)); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_deinit0x1ec; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_unlink)((*(uint32_t *)((char *)(gp) + -32724)) - 28308); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_deinit0x248; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 25216)) + 4)); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_deinit0x2a4; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_unlink)((*(uint32_t *)((char *)(gp) + -32724)) - 28264); /* jalr target resolved by relocation */

    /* fragment 13: Arithmetic */
    s1 = v0;

    /* fragment 14: Branch */
    gp = local_10;
    if (v0 != 0) { goto shm_deinit0x300; }

    /* fragment 15: CallSetup */
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)munmap)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 25216)) + 12), 20480); /* jalr target resolved by relocation */

    /* fragment 16: Branch */
    gp = local_10;
    if (v0 == s2) { goto shm_deinit0x35c; }

    /* fragment 17: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(s0) + 25216)) + 8)); /* jalr target resolved by relocation */

    /* fragment 18: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)shm_unlink)((*(uint32_t *)((char *)(gp) + -32724)) - 28404); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_10;
    if (v0 == s2) { goto shm_deinit0x3b8; }

    /* fragment 20: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 25216);

    /* fragment 21: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31668);
    if (a0 == 0) { goto shm_deinit0x124; }

    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)free)(a0); /* jalr target resolved by relocation */

    /* fragment 23: MemoryAccess */
    *(uint32_t *)((char *)s0 + 25216) = 0;

shm_deinit0x124:
    /* fragment 24: Epilogue */
    /* function epilogue: restore registers and return */

shm_deinit0x128:
    /* fragment 25: Arithmetic */
    v0 = s1;

    /* fragment 26: Epilogue */
    /* function epilogue: restore registers and return */

shm_deinit0x140:
    /* fragment 27: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28856, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 130); /* jalr target resolved by relocation */

    /* fragment 28: CallSetup */
    gp = local_10;
    s1 = 0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 28228); /* jalr target resolved by relocation */

    /* fragment 29: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 30: Arithmetic */
    v0 = s1;

    /* fragment 31: Epilogue */
    /* function epilogue: restore registers and return */

shm_deinit0x190:
    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 137); /* jalr target resolved by relocation */

    /* fragment 33: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 34: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28208, v0); /* jalr target resolved by relocation */

    /* fragment 36: Branch */
    goto shm_deinit0x128;

shm_deinit0x1ec:
    /* fragment 37: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 144); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 39: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 40: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28188, v0); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    goto shm_deinit0x128;

shm_deinit0x248:
    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 148); /* jalr target resolved by relocation */

    /* fragment 43: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 44: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 45: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28164, v0); /* jalr target resolved by relocation */

    /* fragment 46: Branch */
    goto shm_deinit0x128;

shm_deinit0x2a4:
    /* fragment 47: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 153); /* jalr target resolved by relocation */

    /* fragment 48: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 49: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 50: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28140, v0); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    goto shm_deinit0x128;

shm_deinit0x300:
    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 157); /* jalr target resolved by relocation */

    /* fragment 53: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 54: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 55: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28116, v0); /* jalr target resolved by relocation */

    /* fragment 56: Branch */
    goto shm_deinit0x128;

shm_deinit0x35c:
    /* fragment 57: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 164); /* jalr target resolved by relocation */

    /* fragment 58: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 59: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 60: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28092, v0); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    goto shm_deinit0x128;

shm_deinit0x3b8:
    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, (*(uint32_t *)((char *)(gp) + -32724)) - 28004, 170); /* jalr target resolved by relocation */

    /* fragment 63: CallSetup */
    gp = local_10;
    s1 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 64: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 65: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 28076, v0); /* jalr target resolved by relocation */

    /* fragment 66: Branch */
    goto shm_deinit0x128;

    return (int32_t)v0;
}
