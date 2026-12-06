
int32_t get_kmem_info(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    char local_1c[508];
    uint32_t local_218 = 0;
    uint32_t local_21c = 0;
    uint32_t local_220 = 0;
    uint32_t local_224 = 0;
    uint32_t local_228 = 0;
    uint32_t local_22c = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 1966080;
    gp = gp - 29616;
    gp = gp + t9;
    local_10 = gp;
    local_21c = 0;
    local_218 = 0;
    local_18 = 0;
    s2 = *(uint32_t *)((char *)(gp) + -32720);
    v0 = (uintptr_t)memset((void *)(uintptr_t)&local_1c, 0, 508); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s2 + 20852, (*(uint32_t *)((char *)(gp) + -32696)) - 24128); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_10;
    if (v0 == 0) { goto get_kmem_info0x1f8; }

    /* fragment 3: CallSetup */
    s1 = (uintptr_t)&local_18;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fread)(&local_18, 1, 512, v0); /* jalr target resolved by relocation */

    /* fragment 4: Branch */
    gp = local_10;
    if (v0 == 0) { goto get_kmem_info0x164; }

    /* fragment 5: CallSetup */
    v0 = (uintptr_t)strstr((const char *)(uintptr_t)s1, (const char *)(uintptr_t)((*(uint32_t *)((char *)(gp) + -32720)) + 24860)); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    s1 = v0;

    /* fragment 7: Branch */
    gp = local_10;
    if (v0 == 0) { goto get_kmem_info0x164; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strchr)(v0, 64); /* jalr target resolved by relocation */

    /* fragment 9: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + -1);
    v1 = 77;

    /* fragment 10: Branch */
    gp = local_10;
    if (v0 == v1) { goto get_kmem_info0x1b0; }

    /* fragment 11: Arithmetic */
    v1 = 75;

    /* fragment 12: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32720);
    if (v0 != v1) { goto get_kmem_info0x188; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sscanf)(s1, a1 + 31884, &local_218, &local_21c); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    a2 = local_218;
    gp = local_10;
    a2 = a2 << 10;
    local_218 = a2;

get_kmem_info0x104:
    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32740);
    a3 = local_21c;
    t9 = *(uint32_t *)((char *)gp + -27280);
    v0 = v0 - 18976;
    *(uint32_t *)((char *)v0 + 4) = a3;

    /* fragment 16: Branch */
    *(uint32_t *)((char *)v0 + 8) = a2;
    if (a3 == 0) { goto get_kmem_info0x1e0; }

    /* fragment 17: Branch */
    if (a2 == 0) { goto get_kmem_info0x1e0; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_log)(2, (*(uint32_t *)((char *)(gp) + -32720)) + 31944); /* jalr target resolved by relocation */

    /* fragment 19: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 20: Arithmetic */
    v0 = 0;

get_kmem_info0x14c:
    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

get_kmem_info0x164:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 24728, (*(uint32_t *)((char *)(gp) + -32720)) + 32296, s2 + 20852); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;

get_kmem_info0x188:
    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s0); /* jalr target resolved by relocation */

    /* fragment 25: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 26: Arithmetic */
    v0 = -1;

    /* fragment 27: Epilogue */
    /* function epilogue: restore registers and return */

get_kmem_info0x1b0:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)sscanf)(s1, (*(uint32_t *)((char *)(gp) + -32720)) + 31872, &local_218, &local_21c); /* jalr target resolved by relocation */

    /* fragment 29: StackAccess */
    a2 = local_218;
    gp = local_10;
    a2 = a2 << 20;

    /* fragment 30: Branch */
    local_218 = a2;
    goto get_kmem_info0x104;

get_kmem_info0x1e0:
    /* fragment 31: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 31896); /* jalr target resolved by relocation */

    /* fragment 32: Branch */
    gp = local_10;
    goto get_kmem_info0x188;

get_kmem_info0x1f8:
    /* fragment 33: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)c_log)(0, (*(uint32_t *)((char *)(gp) + -32720)) + 24620, (*(uint32_t *)((char *)(gp) + -32720)) + 32296, s2 + 20852); /* jalr target resolved by relocation */

    /* fragment 34: Branch */
    v0 = -1;
    goto get_kmem_info0x14c;

    return (int32_t)v0;
}
