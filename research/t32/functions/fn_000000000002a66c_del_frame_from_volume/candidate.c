
int32_t del_frame_from_volume(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1df434;

    /* fragment 1: StackAccess */
    local_1c = s0;
    s0 = *(uint32_t *)((char *)gp + -31152);
    local_10 = gp;
    local_24 = ra;
    local_20 = s1;
    v0 = 0;
    v1 = s0;

    /* fragment 2: Branch */
    a2 = 30;
    goto del_frame_from_volume0x40;

del_frame_from_volume0x34:
    /* fragment 3: Arithmetic */
    v0 = v0 + 1;

    /* fragment 4: Branch */
    if (v0 == a2) { goto del_frame_from_volume0xac; }

del_frame_from_volume0x40:
    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 6: Branch */
    v1 = v1 + 40;
    if (a1 != a0) { goto del_frame_from_volume0x34; }

    /* fragment 7: CallSetup */
    s1 = v0 << 3;
    s1 = s1 + (v0 << 5);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_destroy)(s0 + (s1 + 16)); /* jalr target resolved by relocation */

    /* fragment 8: Arithmetic */
    v0 = s0 + s1;

    /* fragment 9: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    *(uint32_t *)((char *)v0 + 4) = 0;
    *(uint32_t *)((char *)v0 + 8) = 0;
    *(uint32_t *)((char *)v0 + 12) = 0;
    *(uint32_t *)((char *)v0 + 16) = 0;
    *(uint32_t *)((char *)v0 + 20) = 0;
    *(uint32_t *)((char *)v0 + 24) = 0;
    *(uint32_t *)((char *)v0 + 28) = 0;
    *(uint32_t *)((char *)v0 + 32) = 0;
    *(uint32_t *)((char *)v0 + 36) = 0;
    ra = local_24;
    s1 = local_20;
    s0 = local_1c;
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

del_frame_from_volume0xac:
    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = -1;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
