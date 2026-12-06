
int32_t save_to_file(uint32_t a0, uint32_t a1, uintptr_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uintptr_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1077dc;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_2c = ra;
    local_28 = s3;
    local_24 = s2;
    local_20 = s1;
    local_1c = s0;

    /* fragment 2: Branch */
    v0 = *(uint32_t *)((char *)(gp) + -26932);
    if (a0 == 0) { goto save_to_file0x23c; }

    /* fragment 3: Branch */
    s0 = a2;
    if (a2 == 0) { goto save_to_file0x134; }

    /* fragment 4: MemoryAccess */
    v0 = *(uint8_t *)((char *)a2 + 0);

    /* fragment 5: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32344);
    if (v0 == 0) { goto save_to_file0x130; }

    /* fragment 6: CallSetup */
    s3 = a0;
    s1 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(a2); /* jalr target resolved by relocation */

    /* fragment 7: Arithmetic */
    v0 = v0 < 50;

    /* fragment 8: Branch */
    gp = local_10;
    if (v0 == 0) { goto save_to_file0x1c8; }

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31944);
    if (s1 == 0) { goto save_to_file0x158; }

    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)fopen)(s0, (*(uint32_t *)((char *)(gp) + -32696)) - 32076); /* jalr target resolved by relocation */

    /* fragment 11: Arithmetic */
    s2 = v0;

    /* fragment 12: Branch */
    gp = local_10;
    if (v0 == 0) { goto save_to_file0x1f0; }

    /* fragment 13: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)(s3, 1, s1, v0); /* jalr target resolved by relocation */

    /* fragment 14: Branch */
    gp = local_10;
    if (s1 != v0) { goto save_to_file0xf4; }

    /* fragment 15: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 16: Arithmetic */
    s2 = v0;

    /* fragment 17: Branch */
    gp = local_10;
    if (v0 != 0) { goto save_to_file0x17c; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 31940, s1, s0); /* jalr target resolved by relocation */

save_to_file0xd4:
    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

save_to_file0xd8:
    /* fragment 20: Arithmetic */
    v0 = s2;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

save_to_file0xf4:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0), (*(uint32_t *)((char *)(gp) + -32696)) - 32036, v0, s1); /* jalr target resolved by relocation */

    /* fragment 23: CallSetup */
    gp = local_10;
    s2 = -1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)fclose)(s2); /* jalr target resolved by relocation */

    /* fragment 24: Branch */
    goto save_to_file0xd8;

save_to_file0x130:
    /* fragment 25: CallSetup */
    v0 = *(uint32_t *)((char *)gp + -26932);

save_to_file0x134:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32696)) - 32176, 1, 26, *(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    s2 = -1;
    goto save_to_file0xd4;

save_to_file0x158:
    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(*(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0), (*(uint32_t *)((char *)(gp) + -32696)) - 32104, 0); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    s2 = -1;
    goto save_to_file0xd4;

save_to_file0x17c:
    /* fragment 30: CallSetup */
    s2 = -1;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 31: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 32: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, (*(uint32_t *)((char *)(gp) + -32696)) - 31980, s0, v0); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    goto save_to_file0xd8;

save_to_file0x1c8:
    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32696)) - 32148, 1, 41, *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0)); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    s2 = -1;
    goto save_to_file0xd4;

save_to_file0x1f0:
    /* fragment 36: CallSetup */
    s2 = -1;
    s1 = *(uint32_t *)((char *)(*(uint32_t *)((char *)(gp) + -26932)) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 37: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 38: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fprintf)(s1, (*(uint32_t *)((char *)(gp) + -32696)) - 32072, s0, v0); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    goto save_to_file0xd8;

save_to_file0x23c:
    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)fwrite)((*(uint32_t *)((char *)(gp) + -32696)) - 32208, 1, 28, *(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    s2 = -1;
    goto save_to_file0xd4;

    return (int32_t)v0;
}
