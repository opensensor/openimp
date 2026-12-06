
int32_t tisp_usb_ctrl_event_process(void)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_20 = 0;
    uint32_t local_a0 = 0;
    uint32_t local_a4 = 0;
    uint32_t local_a8 = 0;
    uint32_t local_ac = 0;
    uint32_t local_b0 = 0;
    uint32_t local_b4 = 0;
    uint32_t local_b8 = 0;
    uint32_t local_bc = 0;
    uint32_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t s0 = 0;
    uintptr_t s1 = 0;
    uint32_t s2 = 0;
    uint32_t s3 = 0;
    uint32_t s4 = 0;
    uint32_t s5 = 0;
    uint32_t s6 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbd4e0;

    /* fragment 1: MemoryAccess */
    v0 = *(uint32_t *)((char *)gp + -32636);
    local_ac = s3;
    s3 = *(uint32_t *)((char *)v0 + 21752);
    local_a4 = s1;
    local_b8 = s6;
    s1 = s3 >> 5;
    local_a8 = s2;
    s6 = (uintptr_t)&local_20;
    s1 = s1 << 2;
    s2 = 1;
    local_b4 = s5;
    local_b0 = s4;
    local_a0 = s0;
    local_18 = gp;
    s2 = s2 << s3;
    local_bc = ra;
    s0 = (uintptr_t)&local_a0;
    s4 = -1;
    s3 = s3 + 1;
    s1 = s6 + s1;
    s5 = 4;

tisp_usb_ctrl_event_process0x64:
    /* fragment 2: CallSetup */
    t9 = *(uint32_t *)((char *)gp + -29196);

tisp_usb_ctrl_event_process0x68:
    /* fragment 3: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)pthread_testcancel)(a0); /* jalr target resolved by relocation */

    /* fragment 4: StackAccess */
    gp = local_18;
    v0 = s6;

tisp_usb_ctrl_event_process0x78:
    /* fragment 5: MemoryAccess */
    *(uint32_t *)((char *)v0 + 0) = 0;
    v0 = v0 + 4;

    /* fragment 6: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -32052);
    if (s0 != v0) { goto tisp_usb_ctrl_event_process0x78; }

    /* fragment 7: CallSetup */
    local_10 = 0;
    *(uint32_t *)((char *)s1 + 0) = ((*(uint32_t *)((char *)(s1) + 0)) | s2);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)select)(s3, s6, 0, 0); /* jalr target resolved by relocation */

    /* fragment 8: Branch */
    gp = local_18;
    if (v0 == s4) { goto tisp_usb_ctrl_event_process0xe0; }

    /* fragment 9: Branch */
    a0 = *(uint32_t *)((char *)(gp) + -32696);
    if (v0 < 0) { goto tisp_usb_ctrl_event_process0xfc; }

    /* fragment 10: MemoryAccess */
    v0 = *(uint32_t *)((char *)s1 + 0);
    v0 = s2 & v0;

    /* fragment 11: Branch */
    t9 = *(uint32_t *)((char *)(gp) + -29196);
    if (v0 == 0) { goto tisp_usb_ctrl_event_process0x68; }

    /* fragment 12: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)tisp_usb_ctrl_data_process)(a0); /* jalr target resolved by relocation */

    /* fragment 13: Branch */
    gp = local_18;
    goto tisp_usb_ctrl_event_process0x64;

tisp_usb_ctrl_event_process0xe0:
    /* fragment 14: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 15: MemoryAccess */
    v0 = *(uint32_t *)((char *)v0 + 0);

    /* fragment 16: Branch */
    gp = local_18;
    if (v0 == s5) { goto tisp_usb_ctrl_event_process0x64; }

    /* fragment 17: CallSetup */
    a0 = *(uint32_t *)((char *)gp + -32696);

tisp_usb_ctrl_event_process0xfc:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)perror)(a0 - 2124); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
