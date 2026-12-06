
int32_t shm_register_cb(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x7e12c;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_10 = gp;
    v0 = *(uint32_t *)((char *)v0 + 25216);
    local_1c = ra;

    /* fragment 2: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32724);
    if (v0 == 0) { goto shm_register_cb0x3c; }

    /* fragment 3: MemoryAccess */
    *(uint32_t *)((char *)v0 + 20) = a0;
    v0 = 0;

shm_register_cb0x30:
    /* fragment 4: Epilogue */
    /* function epilogue: restore registers and return */

shm_register_cb0x3c:
    /* fragment 5: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32724)) - 29132, a1 - 28020, 194); /* jalr target resolved by relocation */

    /* fragment 6: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32724)) - 28056); /* jalr target resolved by relocation */

    /* fragment 7: Branch */
    v0 = -1;
    goto shm_register_cb0x30;

    return (int32_t)v0;
}
