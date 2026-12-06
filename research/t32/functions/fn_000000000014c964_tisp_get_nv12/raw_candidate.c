
int32_t tisp_get_nv12(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 11972;
    gp = gp + t9;
    s0 = (a3 & 255) << 1;
    s0 = s0 + (a3 & 255);
    local_10 = gp;
    s2 = a1;
    local_18 = 0;
    s1 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s0, 1); /* jalr target resolved by relocation */

    /* fragment 1: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_GetFrame)(s0, &local_18); /* jalr target resolved by relocation */

    /* fragment 2: StackAccess */
    v0 = local_18;
    gp = local_10;

    /* fragment 3: Branch */
    a2 = *(uint32_t *)((char *)(v0) + 20);
    if (s1 == 0) { goto tisp_get_nv120xc4; }

    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_send)(*(uint32_t *)((char *)(v0) + 28), a2); /* jalr target resolved by relocation */

    /* fragment 5: CallSetup */
    gp = local_10;

tisp_get_nv120x84:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_ReleaseFrame)(s0, local_18); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IMP_FrameSource_SetFrameDepth)(s0, 0); /* jalr target resolved by relocation */

    /* fragment 8: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 9: Arithmetic */
    v0 = 0;

    /* fragment 10: Epilogue */
    /* function epilogue: restore registers and return */

tisp_get_nv120xc4:
    /* fragment 11: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)send)(s2, *(uint32_t *)((char *)(v0) + 28)); /* jalr target resolved by relocation */

    /* fragment 12: Branch */
    gp = local_10;
    goto tisp_get_nv120x84;

    return (int32_t)v0;
}
