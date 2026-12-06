
int32_t tisp_get_bin(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uint32_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 12196;
    gp = gp + t9;
    local_10 = gp;
    s2 = a3;
    s0 = a0;
    s1 = a1;
    s3 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ISP_GetBinActiveAlloc)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_10;
    if (s2 == 0) { goto tisp_get_bin0x88; }

    /* fragment 2: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)tisp_usb_ctrl_send)(*(uint32_t *)((char *)(v0) + 128), s1); /* jalr target resolved by relocation */

    /* fragment 3: CallSetup */
    gp = local_10;

tisp_get_bin0x5c:
    /* fragment 4: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)ISP_ReleaseBinActiveAlloc)(s0); /* jalr target resolved by relocation */

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 6: Arithmetic */
    v0 = 0;

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

tisp_get_bin0x88:
    /* fragment 8: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)send)(s3, *(uint32_t *)((char *)(v0) + 128), s1, 0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    gp = local_10;
    goto tisp_get_bin0x5c;

    return (int32_t)v0;
}
