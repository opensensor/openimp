
int32_t tisp_get_raw(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_34 = 0;
    uint32_t local_38 = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbc908;

    /* fragment 1: CallSetup */
    local_20 = a0 & 255;
    local_24 = 1;
    local_28 = *(uint8_t *)((char *)(*(uint32_t *)((char *)(gp) + -27584)) + 32);
    local_2c = *(uint8_t *)((char *)(*(uint32_t *)((char *)(gp) + -27584)) + 31);
    s2 = a2;
    s1 = a3;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SnapRaw_Start)(&local_20, 1); /* jalr target resolved by relocation */

    /* fragment 2: Branch */
    gp = local_18;
    if (v0 < 0) { goto tisp_get_raw0x174; }

    /* fragment 3: Branch */
    v0 = local_24;
    if (s1 == 0) { goto tisp_get_raw0xdc; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_send)(local_38, local_30 * v0); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_SnapRaw_End)(a0); /* jalr target resolved by relocation */

    /* fragment 6: StackAccess */
    gp = local_18;
    s0 = v0;

    /* fragment 7: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v0 < 0) { goto tisp_get_raw0x140; }

tisp_get_raw0xa0:
    /* fragment 8: CallSetup */
    local_10 = local_24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1372, local_38, local_34, local_30); /* jalr target resolved by relocation */

    /* fragment 9: Arithmetic */
    v0 = 0;

tisp_get_raw0xc4:
    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

tisp_get_raw0xdc:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)send)(s2, local_38, local_30 * v0, 0); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_18;
    local_10 = local_24;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 1372, local_38, local_34, local_30); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_18;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_FrameSource_SnapRaw_End)(a0); /* jalr target resolved by relocation */

    /* fragment 14: StackAccess */
    gp = local_18;
    s0 = v0;

    /* fragment 15: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29488);
    if (v0 >= 0) { goto tisp_get_raw0xa0; }

tisp_get_raw0x140:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 26676, (*(uint32_t *)((char *)(gp) + -32696)) - 1296, 135); /* jalr target resolved by relocation */

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 18: Arithmetic */
    v0 = s0;

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

tisp_get_raw0x174:
    /* fragment 20: CallSetup */
    s0 = v0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 26752, (*(uint32_t *)((char *)(gp) + -32696)) - 1296, 119); /* jalr target resolved by relocation */

    /* fragment 21: Branch */
    v0 = s0;
    goto tisp_get_raw0xc4;

    return (int32_t)v0;
}
