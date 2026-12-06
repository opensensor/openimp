
int64_t i265e_param_apply_profile(uintptr_t a0, uint32_t a1)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x1426ac;

    /* fragment 1: Branch */
    if (a0 == 0) { goto i265e_param_apply_profile0x37c; }

    /* fragment 2: Branch */
    if (a1 == 0) { goto i265e_param_apply_profile0x37c; }

    /* fragment 3: Prologue */
    /* function prologue: stack frame and callee-saved register setup */

    /* fragment 4: CallSetup */
    s1 = a0;
    s0 = a1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)i265e_csp_unified)(*(uint32_t *)((char *)(a0) + 40)); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_18;
    s2 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strlen)(s0); /* jalr target resolved by relocation */

    /* fragment 6: Arithmetic */
    v1 = v0 < 7;

    /* fragment 7: Branch */
    gp = local_18;
    if (v1 != 0) { goto i265e_param_apply_profile0xd4; }

    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0 + (v0 - 6), (*(uint32_t *)((char *)(gp) + -32716)) - 3872); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_18;
    if (v0 != 0) { goto i265e_param_apply_profile0xd4; }

i265e_param_apply_profile0x88:
    /* fragment 10: CallSetup */
    *(uint32_t *)((char *)s1 + 608) = 1;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3884); /* jalr target resolved by relocation */

    /* fragment 11: Branch */
    gp = local_18;
    if (v0 != 0) { goto i265e_param_apply_profile0x128; }

i265e_param_apply_profile0xac:
    /* fragment 12: Arithmetic */
    v0 = 1;

    /* fragment 13: Branch */
    if (s2 != v0) { goto i265e_param_apply_profile0x384; }

i265e_param_apply_profile0xb8:
    /* fragment 14: Arithmetic */
    v0 = 0;

i265e_param_apply_profile0xbc:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

i265e_param_apply_profile0xd4:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3908); /* jalr target resolved by relocation */

    /* fragment 17: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x88; }

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3888); /* jalr target resolved by relocation */

    /* fragment 19: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x88; }

    /* fragment 20: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3884); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

i265e_param_apply_profile0x128:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3876); /* jalr target resolved by relocation */

    /* fragment 23: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 24: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3864); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3856); /* jalr target resolved by relocation */

    /* fragment 27: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 28: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3840); /* jalr target resolved by relocation */

    /* fragment 29: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 30: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3832); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 32: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3908); /* jalr target resolved by relocation */

    /* fragment 33: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 34: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3888); /* jalr target resolved by relocation */

    /* fragment 35: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xac; }

    /* fragment 36: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3752); /* jalr target resolved by relocation */

    /* fragment 37: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x3c4; }

    /* fragment 38: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3740); /* jalr target resolved by relocation */

    /* fragment 39: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x3c4; }

    /* fragment 40: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3720); /* jalr target resolved by relocation */

    /* fragment 41: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x3c4; }

    /* fragment 42: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3708); /* jalr target resolved by relocation */

    /* fragment 43: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0x3c4; }

    /* fragment 44: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3688); /* jalr target resolved by relocation */

    /* fragment 45: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 46: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3676); /* jalr target resolved by relocation */

    /* fragment 47: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 48: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3660); /* jalr target resolved by relocation */

    /* fragment 49: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 50: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3636); /* jalr target resolved by relocation */

    /* fragment 51: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 52: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3624); /* jalr target resolved by relocation */

    /* fragment 53: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 54: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3604); /* jalr target resolved by relocation */

    /* fragment 55: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 56: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3592); /* jalr target resolved by relocation */

    /* fragment 57: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 58: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3572); /* jalr target resolved by relocation */

    /* fragment 59: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 60: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)strcmp)(s0, (*(uint32_t *)((char *)(gp) + -32716)) - 3552); /* jalr target resolved by relocation */

    /* fragment 61: Branch */
    gp = local_18;
    if (v0 == 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 62: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 3528, s0); /* jalr target resolved by relocation */

    /* fragment 63: Branch */
    v0 = -1;
    goto i265e_param_apply_profile0xbc;

i265e_param_apply_profile0x37c:
    /* fragment 64: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 65: CallSetup */
    v0 = 0;

i265e_param_apply_profile0x384:
    /* fragment 66: CallSetup */
    v0 = *(uint32_t *)((char *)s1 + 40);
    v1 = v0 << 2;
    v0 = *(uint32_t *)((char *)gp + -32740);
    v0 = v0 - 19464;

i265e_param_apply_profile0x394:
    /* fragment 67: CallSetup */
    local_10 = *(uint32_t *)((char *)(v0 + v1) + 0);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)i265e_log)(s1, 0, (*(uint32_t *)((char *)(gp) + -32716)) - 3816, s0); /* jalr target resolved by relocation */

    /* fragment 68: Branch */
    v0 = -1;
    goto i265e_param_apply_profile0xbc;

i265e_param_apply_profile0x3c4:
    /* fragment 69: Arithmetic */
    v0 = s2 - 1;
    v0 = v0 < 2;

    /* fragment 70: Branch */
    v1 = *(uint32_t *)((char *)(gp) + -32740);
    if (v0 != 0) { goto i265e_param_apply_profile0xb8; }

    /* fragment 71: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 40);
    v0 = v0 << 2;

    /* fragment 72: Branch */
    v1 = v1 - 19464;
    goto i265e_param_apply_profile0x394;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
