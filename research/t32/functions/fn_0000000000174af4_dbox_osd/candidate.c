
int32_t dbox_osd(uint32_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 20396;
    gp = gp + t9;
    s3 = a0;
    s1 = *(uint32_t *)((char *)(gp) + -32636);
    local_10 = gp;
    s2 = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 25068);

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == s2) { goto dbox_osd0x10c; }

    /* fragment 3: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32696)) + 24256, 2); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_10;
    *(uint32_t *)((char *)s0 + 25064) = v0;
    t9 = *(uint32_t *)((char *)gp + -31244);

    /* fragment 5: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -27724);
    if (v0 >= 0) { goto dbox_osd0xa0; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = -1;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

dbox_osd0xa0:
    /* fragment 10: CallSetup */
    *(uint32_t *)((char *)s1 + 25068) = s2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(a0); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_10;

dbox_osd0xac:
    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_lock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)ioctl)(*(uint32_t *)((char *)(s0) + 25064), 536870912 + 22634, s3); /* jalr target resolved by relocation */

    /* fragment 14: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

dbox_osd0x10c:
    /* fragment 18: CallSetup */
    s0 = *(uint32_t *)((char *)(gp) + -32636);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_mutex_unlock)(*(uint32_t *)((char *)(gp) + -27724)); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_10;
    goto dbox_osd0xac;

    return (int32_t)v0;
}
