
int32_t add_frame_to_volume(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1df4d0;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)gp + -31152);
    local_10 = gp;
    local_1c = ra;
    v0 = 0;
    v1 = a3;

    /* fragment 2: Branch */
    a2 = 30;
    goto add_frame_to_volume0x38;

add_frame_to_volume0x2c:
    /* fragment 3: Arithmetic */
    v0 = v0 + 1;

    /* fragment 4: Branch */
    if (v0 == a2) { goto add_frame_to_volume0x90; }

add_frame_to_volume0x38:
    /* fragment 5: MemoryAccess */
    a1 = *(uint32_t *)((char *)v1 + 0);

    /* fragment 6: Branch */
    v1 = v1 + 40;
    if (a1 != 0) { goto add_frame_to_volume0x2c; }

    /* fragment 7: CallSetup */
    *(uint32_t *)((char *)(a3 + (v0 << 3) + (v0 << 5)) + 0) = a0;
    *(uint32_t *)((char *)(a3 + (v0 << 3) + (v0 << 5)) + 4) = (*(uint32_t *)((char *)(a0) + 28));
    *(uint32_t *)((char *)(a3 + (v0 << 3) + (v0 << 5)) + 12) = 0;
    *(uint32_t *)((char *)(a3 + (v0 << 3) + (v0 << 5)) + 8) = (*(uint32_t *)((char *)(a0) + 24));
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)pthread_mutex_init)(a3 + ((v0 << 3) + (v0 << 5) + 16), 0); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

add_frame_to_volume0x90:
    /* fragment 11: Arithmetic */
    v0 = -1;

    /* fragment 12: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
