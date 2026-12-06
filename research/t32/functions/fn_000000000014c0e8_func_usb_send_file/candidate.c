
int32_t func_usb_send_file(uintptr_t a0)
{
    uint32_t local_10 = 0;
    uint32_t local_18 = 0;
    uint32_t local_24 = 0;
    uint32_t a1 = 0;
    uint32_t a2 = 0;
    uint32_t a3 = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t0 = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0xbd9b8;

    /* fragment 1: MemoryAccess */
    a3 = *(uint32_t *)((char *)a0 + 4);
    v0 = 32;
    local_18 = gp;
    local_24 = ra;
    t0 = *(uint32_t *)((char *)a0 + 8);

    /* fragment 2: Branch */
    v1 = *(uint8_t *)((char *)(a0) + 20);
    if (a3 == v0) { goto func_usb_send_file0xc0; }

    /* fragment 3: Arithmetic */
    v0 = 33;

    /* fragment 4: Branch */
    int _bc_a3_4 = a3 == v0;
    v0 = 31;
    if (_bc_a3_4) { goto func_usb_send_file0x90; }

    /* fragment 5: Branch */
    a1 = *(uint32_t *)((char *)(gp) + -32696);
    if (a3 == v0) { goto func_usb_send_file0x68; }

    /* fragment 6: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(uintptr_t)printf)((*(uint32_t *)((char *)(gp) + -32696)) - 3236, a1 - 2016, 397); /* jalr target resolved by relocation */

    /* fragment 7: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 8: Arithmetic */
    v0 = 0;

    /* fragment 9: Epilogue */
    /* function epilogue: restore registers and return */

func_usb_send_file0x68:
    /* fragment 10: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_raw)(v1, t0, 0, 1); /* jalr target resolved by relocation */

    /* fragment 11: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 12: Arithmetic */
    v0 = 0;

    /* fragment 13: Epilogue */
    /* function epilogue: restore registers and return */

func_usb_send_file0x90:
    /* fragment 14: CallSetup */
    local_10 = *(uint32_t *)((char *)(a0) + 12);
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_bin)(v1, t0, 0, 1); /* jalr target resolved by relocation */

    /* fragment 15: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 16: Arithmetic */
    v0 = 0;

    /* fragment 17: Epilogue */
    /* function epilogue: restore registers and return */

func_usb_send_file0xc0:
    /* fragment 18: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(uintptr_t)tisp_get_nv12)(t0, 0, 1, v1); /* jalr target resolved by relocation */

    /* fragment 19: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 20: Arithmetic */
    v0 = 0;

    /* fragment 21: Epilogue */
    /* function epilogue: restore registers and return */

    return (int32_t)v0;
}
