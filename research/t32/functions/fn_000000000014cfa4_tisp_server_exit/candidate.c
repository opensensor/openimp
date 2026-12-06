
uint32_t* tisp_server_exit(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 13572;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 2844, (*(uint32_t *)((char *)(gp) + -32696)) - 1520, 52); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v0 = *(uint32_t *)((char *)gp + -31216);
    v1 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 2: Branch */
    s0 = *(uint32_t *)((char *)(gp) + -28020);
    if (v1 == 0) { goto tisp_server_exit0x50; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;

tisp_server_exit0x50:
    /* fragment 4: MemoryAccess */
    a0 = *(uint32_t *)((char *)s0 + 0);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -30400);
    if (a0 <= 0) { goto tisp_server_exit0x6c; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)close)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = -1;

    /* fragment 8: MemoryAccess */
    *(uint32_t *)((char *)s0 + 0) = v0;

tisp_server_exit0x6c:
    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

    return (uint32_t*)v0;
}
