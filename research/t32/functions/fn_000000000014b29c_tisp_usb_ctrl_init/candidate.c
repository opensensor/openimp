
int64_t tisp_usb_ctrl_init(void)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t a0 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: CallSetup */
    gp = 786432;
    gp = gp - 6140;
    gp = gp + t9;
    local_10 = gp;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t))(uintptr_t)open)((*(uint32_t *)((char *)(gp) + -32696)) - 2496, 2); /* jalr target resolved by relocation */

    /* fragment 1: StackAccess */
    gp = local_10;
    v1 = 0;
    a0 = *(uint32_t *)((char *)gp + -32636);

    /* fragment 2: Branch */
    int _bc_v0_2 = v0 <= 0;
    *(uint32_t *)((char *)a0 + 21752) = v0;
    if (_bc_v0_2) { goto tisp_usb_ctrl_init0x50; }

tisp_usb_ctrl_init0x40:
    /* fragment 3: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 4: Arithmetic */
    v0 = v1;

    /* fragment 5: Epilogue */
    /* function epilogue: restore registers and return */

tisp_usb_ctrl_init0x50:
    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)__errno_location)(a0); /* jalr target resolved by relocation */

    /* fragment 7: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)strerror)(*(uint32_t *)((char *)(v0) + 0)); /* jalr target resolved by relocation */

    /* fragment 8: CallSetup */
    gp = local_10;
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 2480, (*(uint32_t *)((char *)(gp) + -32696)) - 1956, 44, v0); /* jalr target resolved by relocation */

    /* fragment 9: Branch */
    v1 = -1;
    goto tisp_usb_ctrl_init0x40;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
