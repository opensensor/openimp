
int32_t t33_check_zkey_dkey(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t a0 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 2031616;
    gp = gp + 6476;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)read_t33_zkey)(a0); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)gen_6bit_key)(a0); /* jalr target resolved by relocation */

    /* fragment 2: Arithmetic */
    v1 = v0;

    /* fragment 3: Branch */
    v0 = 0;
    if (s0 == 0) { goto t33_check_zkey_dkey0x50; }

    /* fragment 4: Arithmetic */
    a0 = s0 & 63;

    /* fragment 5: Branch */
    if (v1 == a0) { goto t33_check_zkey_dkey0x60; }

t33_check_zkey_dkey0x50:
    /* fragment 6: Epilogue */
    /* function epilogue: restore registers and return */

t33_check_zkey_dkey0x60:
    /* fragment 7: Arithmetic */
    s0 = s0 >> 6;
    v1 = s0 & 2;
    v0 = 2;
    s0 = s0 & 1;
    if (v1 == 0) { v0 = s0; }

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
