
int64_t IMP_OSD_ShowRgn_ISP(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t local_10 = 0;
    uint32_t local_14 = 0;
    uint32_t local_18 = 0;
    uint32_t local_1c = 0;
    uint32_t local_20 = 0;
    uint32_t local_24 = 0;
    uint32_t local_28 = 0;
    uint32_t local_2c = 0;
    uint32_t local_30 = 0;
    uint32_t local_38 = 0;
    uint32_t local_3c = 0;
    uint32_t local_40 = 0;
    uint32_t local_44 = 0;
    uint32_t local_48 = 0;
    uint32_t local_4c = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uintptr_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uintptr_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 589824;
    gp = gp + 23696;
    gp = gp + t9;
    local_30 = gp;
    s4 = a0;
    s1 = a1;
    s2 = a2;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)getIspOsd)(a0); /* jalr target resolved by relocation */

    /* fragment 1: Branch */
    gp = local_30;
    if (v0 == 0) { goto IMP_OSD_ShowRgn_ISP0x250; }

    /* fragment 2: Arithmetic */
    s3 = v0;

    /* fragment 3: MemoryAccess */
    v0 = *(uint8_t *)((char *)v0 + 2772);
    v0 = s1 < v0;

    /* fragment 4: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -31104);
    if (v0 == 0) { goto IMP_OSD_ShowRgn_ISP0x124; }

    /* fragment 5: Branch */
    v0 = s4 < 5;
    if (s1 < 0) { goto IMP_OSD_ShowRgn_ISP0x124; }

    /* fragment 6: Branch */
    s0 = s4 << 2;
    if (v0 == 0) { goto IMP_OSD_ShowRgn_ISP0x21c; }

    /* fragment 7: Arithmetic */
    v0 = s4 << 4;
    s0 = v0 - s0;
    a1 = s1 << 2;
    s0 = s0 - s4;
    s1 = s1 << 4;
    s1 = s1 - a1;
    s0 = s0 << 2;
    a1 = s1 << 3;
    s0 = s0 - s4;
    s1 = a1 - s1;
    s0 = s0 << 4;
    s1 = s1 + s0;
    s1 = s3 + s1;

    /* fragment 8: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 48);

    /* fragment 9: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -27908);
    if (v0 == 0) { goto IMP_OSD_ShowRgn_ISP0x1b0; }

    /* fragment 10: CallSetup */
    s2 = s2 & 255;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_wait)(s3); /* jalr target resolved by relocation */

    /* fragment 11: CallSetup */
    gp = local_30;
    *(uint8_t *)((char *)s1 + 97) = s2;
    *(uint8_t *)((char *)s1 + 44) = s2;
    *(uint32_t *)((char *)s1 + 32) = s4;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)IspOsdAdjust_Pic)(s4, s3 + (s0 + 24)); /* jalr target resolved by relocation */

    /* fragment 12: CallSetup */
    gp = local_30;
    s0 = s3 + s0;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)OsdnotifyIsp)(*(uint32_t *)((char *)(s0) + 24)); /* jalr target resolved by relocation */

    /* fragment 13: CallSetup */
    gp = local_30;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)sem_post)(s3); /* jalr target resolved by relocation */

    /* fragment 14: Arithmetic */
    v0 = 0;

IMP_OSD_ShowRgn_ISP0x104:
    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_ShowRgn_ISP0x124:
    /* fragment 16: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 17: StackAccess */
    gp = local_30;
    a0 = *(uint8_t *)((char *)s3 + 2772);
    a1 = 653;
    v1 = *(uint32_t *)((char *)gp + -32696);
    local_2c = a0;
    a0 = *(uint32_t *)((char *)gp + -32696);
    v1 = v1 + 23976;
    local_20 = v1;
    local_18 = v1;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a3 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 22132;
    a0 = a0 + 23008;
    local_28 = s1;
    local_24 = a1;
    local_1c = a0;
    local_14 = a1;
    local_10 = v1;
    a1 = v0;
    a3 = a3 + 22080;
    a2 = 2;

    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)imp_log_fun)(5); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

IMP_OSD_ShowRgn_ISP0x1b0:
    /* fragment 22: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 23: StackAccess */
    gp = local_30;
    a1 = 666;
    local_28 = s4;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23976;
    local_24 = a1;
    local_20 = v1;
    a0 = a0 + 23712;

IMP_OSD_ShowRgn_ISP0x1e4:
    /* fragment 24: CallSetup */
    local_18 = v1;
    local_1c = a0;
    local_14 = a1;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 25: Branch */
    v0 = -1;
    goto IMP_OSD_ShowRgn_ISP0x104;

IMP_OSD_ShowRgn_ISP0x21c:
    /* fragment 26: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 27: StackAccess */
    gp = local_30;
    a1 = 657;
    local_28 = s4;
    v1 = *(uint32_t *)((char *)gp + -32696);
    a0 = *(uint32_t *)((char *)gp + -32696);
    t9 = *(uint32_t *)((char *)gp + -30712);
    v1 = v1 + 23976;
    local_24 = a1;
    local_20 = v1;

    /* fragment 28: Branch */
    a0 = a0 + 23520;
    goto IMP_OSD_ShowRgn_ISP0x1e4;

IMP_OSD_ShowRgn_ISP0x250:
    /* fragment 29: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)IMP_Log_Get_Option)(a0); /* jalr target resolved by relocation */

    /* fragment 30: CallSetup */
    gp = local_30;
    local_24 = 649;
    local_20 = (*(uint32_t *)((char *)(gp) + -32696)) + 23976;
    local_18 = (*(uint32_t *)((char *)(gp) + -32696)) + 23976;
    local_1c = (*(uint32_t *)((char *)(gp) + -32696)) + 22532;
    local_14 = 649;
    local_10 = (*(uint32_t *)((char *)(gp) + -32696)) + 22132;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)imp_log_fun)(6, v0, 2, (*(uint32_t *)((char *)(gp) + -32696)) + 22080); /* jalr target resolved by relocation */

    /* fragment 31: Branch */
    v0 = -1;
    goto IMP_OSD_ShowRgn_ISP0x104;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
