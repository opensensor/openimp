
int64_t _ipu_set_osdx_para(uintptr_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_10 = 0;
    uint32_t local_1c = 0;
    uintptr_t gp = 0;
    uint32_t ra = 0;
    uint32_t t9 = 0;
    uintptr_t v0 = 0;
    uint32_t v1 = 0;

    /* fragment 0: ConstantLoad */
    gp = 0x94e80;

    /* fragment 1: StackAccess */
    local_10 = gp;
    local_1c = ra;

    /* fragment 2: Branch */
    if (v0 == 0) { goto _ipu_set_osdx_para0x9c; }

    /* fragment 3: Arithmetic */
    a3 = a3 - 24;
    v0 = 33751040;
    a3 = a3 < 2;
    a2 = a2 & 255;

    /* fragment 4: Branch */
    v0 = v0 + 18429;
    if (a3 != 0) { goto _ipu_set_osdx_para0xb0; }

_ipu_set_osdx_para0x3c:
    /* fragment 5: Arithmetic */
    v1 = 9;

    /* fragment 6: Branch */
    int _bc_a1_6 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_6) { goto _ipu_set_osdx_para0x20c; }

    /* fragment 7: Arithmetic */
    v1 = a1 < 10;

    /* fragment 8: Branch */
    int _bc_v1_8 = v1 != 0;
    v1 = 26;
    if (_bc_v1_8) { goto _ipu_set_osdx_para0xfc; }

    /* fragment 9: Branch */
    int _bc_a1_9 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_9) { goto _ipu_set_osdx_para0x358; }

    /* fragment 10: Arithmetic */
    v1 = a1 < 27;

    /* fragment 11: Branch */
    int _bc_v1_11 = v1 == 0;
    v1 = 24;
    if (_bc_v1_11) { goto _ipu_set_osdx_para0x1b0; }

    /* fragment 12: Branch */
    int _bc_a1_12 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_12) { goto _ipu_set_osdx_para0x364; }

    /* fragment 13: Arithmetic */
    v1 = 25;

    /* fragment 14: Branch */
    int _bc_a1_14 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_14) { goto _ipu_set_osdx_para0x268; }

    /* fragment 15: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 16777216;
    v0 = v0 | v1;

_ipu_set_osdx_para0x8c:
    /* fragment 16: Arithmetic */
    v1 = -14337;
    v0 = v0 & v1;

    /* fragment 17: Branch */
    v1 = v0 | 6144;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x9c:
    /* fragment 18: Arithmetic */
    a3 = a3 - 24;
    v0 = 33751040;
    a3 = a3 < 2;

    /* fragment 19: Branch */
    v0 = v0 + 18427;
    if (a3 == 0) { goto _ipu_set_osdx_para0x3c; }

_ipu_set_osdx_para0xb0:
    /* fragment 20: Arithmetic */
    v1 = 9;

    /* fragment 21: Branch */
    int _bc_a1_21 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_21) { goto _ipu_set_osdx_para0x224; }

    /* fragment 22: Arithmetic */
    v1 = a1 < 10;

    /* fragment 23: Branch */
    int _bc_v1_23 = v1 != 0;
    v1 = 26;
    if (_bc_v1_23) { goto _ipu_set_osdx_para0x134; }

    /* fragment 24: Branch */
    int _bc_a1_24 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_24) { goto _ipu_set_osdx_para0x2f4; }

    /* fragment 25: Arithmetic */
    v1 = a1 < 27;

    /* fragment 26: Branch */
    int _bc_v1_26 = v1 == 0;
    v1 = 24;
    if (_bc_v1_26) { goto _ipu_set_osdx_para0x1e0; }

    /* fragment 27: Branch */
    int _bc_a1_27 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_27) { goto _ipu_set_osdx_para0x2dc; }

    /* fragment 28: Arithmetic */
    v1 = 25;

    /* fragment 29: Branch */
    int _bc_a1_29 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_29) { goto _ipu_set_osdx_para0x268; }

    /* fragment 30: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 31: Branch */
    v0 = v0 & v1;
    goto _ipu_set_osdx_para0x8c;

_ipu_set_osdx_para0xfc:
    /* fragment 32: Arithmetic */
    v1 = 5;

    /* fragment 33: Branch */
    int _bc_a1_33 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_33) { goto _ipu_set_osdx_para0x244; }

    /* fragment 34: Arithmetic */
    v1 = a1 < 6;

    /* fragment 35: Branch */
    int _bc_v1_35 = v1 != 0;
    v1 = 6;
    if (_bc_v1_35) { goto _ipu_set_osdx_para0x2c0; }

    /* fragment 36: Branch */
    int _bc_a1_36 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_36) { goto _ipu_set_osdx_para0x34c; }

    /* fragment 37: Arithmetic */
    v1 = 8;

    /* fragment 38: Branch */
    int _bc_a1_38 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_38) { goto _ipu_set_osdx_para0x268; }

    /* fragment 39: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 40: Branch */
    v0 = v0 & v1;
    goto _ipu_set_osdx_para0x170;

_ipu_set_osdx_para0x134:
    /* fragment 41: Arithmetic */
    v1 = 5;

    /* fragment 42: Branch */
    int _bc_a1_42 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_42) { goto _ipu_set_osdx_para0x1f8; }

    /* fragment 43: Arithmetic */
    v1 = a1 < 6;

    /* fragment 44: Branch */
    int _bc_v1_44 = v1 != 0;
    v1 = 6;
    if (_bc_v1_44) { goto _ipu_set_osdx_para0x288; }

    /* fragment 45: Branch */
    int _bc_a1_45 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_45) { goto _ipu_set_osdx_para0x320; }

    /* fragment 46: Arithmetic */
    v1 = 8;

    /* fragment 47: Branch */
    int _bc_a1_47 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_47) { goto _ipu_set_osdx_para0x268; }

    /* fragment 48: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;
    v0 = v0 | v1;

_ipu_set_osdx_para0x170:
    /* fragment 49: ConstantLoad */
    v1 = 0xfffc07ff;

_ipu_set_osdx_para0x188:
    /* fragment 50: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 51: Arithmetic */
    a2 = a2 & 255;
    v0 = -2041;
    v0 = v1 & v0;
    a2 = a2 << 3;
    v0 = a2 | v0;

    /* fragment 52: MemoryAccess */
    *(uint32_t *)((char *)a0 + 0) = v0;
    v0 = 0;

    /* fragment 53: Epilogue */
    /* function epilogue: restore registers and return */

_ipu_set_osdx_para0x1b0:
    /* fragment 54: Arithmetic */
    v1 = 28;

    /* fragment 55: Branch */
    int _bc_a1_55 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_55) { goto _ipu_set_osdx_para0x238; }

_ipu_set_osdx_para0x1bc:
    /* fragment 56: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;
    v0 = v0 | v1;
    v1 = 4294705152;
    v1 = v1 + 2047;
    v0 = v0 & v1;

    /* fragment 57: Branch */
    v1 = v0 | 10240;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x1e0:
    /* fragment 58: Arithmetic */
    v1 = 28;

    /* fragment 59: Branch */
    int _bc_a1_59 = a1 == v1;
    v1 = 4244570112;
    if (_bc_a1_59) { goto _ipu_set_osdx_para0x1bc; }

    /* fragment 60: Arithmetic */
    v1 = 511;

    /* fragment 61: Branch */
    int _bc_a1_61 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_61) { goto _ipu_set_osdx_para0x268; }

_ipu_set_osdx_para0x1f8:
    /* fragment 62: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;

    /* fragment 63: Branch */
    v0 = v0 | v1;
    goto _ipu_set_osdx_para0x24c;

_ipu_set_osdx_para0x20c:
    /* fragment 64: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;

_ipu_set_osdx_para0x214:
    /* fragment 65: ConstantLoad */
    v1 = 0xfffc07ff;

    /* fragment 66: Branch */
    v1 = v0 & v1;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x224:
    /* fragment 67: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;

    /* fragment 68: Branch */
    v0 = v0 | v1;
    goto _ipu_set_osdx_para0x214;

_ipu_set_osdx_para0x238:
    /* fragment 69: Arithmetic */
    v1 = 511;

    /* fragment 70: Branch */
    int _bc_a1_70 = a1 != v1;
    v1 = 4244570112;
    if (_bc_a1_70) { goto _ipu_set_osdx_para0x268; }

_ipu_set_osdx_para0x244:
    /* fragment 71: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;

_ipu_set_osdx_para0x24c:
    /* fragment 72: ConstantLoad */
    v1 = 0xfffc07ff;

    /* fragment 73: Branch */
    v1 = v0 | v1;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x268:
    /* fragment 74: CallSetup */
    v0 = (uintptr_t)((uintptr_t (*)(uintptr_t))(uintptr_t)puts)((*(uint32_t *)((char *)(gp) + -32696)) + 24268); /* jalr target resolved by relocation */

    /* fragment 75: Epilogue */
    /* function epilogue: restore registers and return */

    /* fragment 76: Arithmetic */
    v0 = -1;

    /* fragment 77: Epilogue */
    /* function epilogue: restore registers and return */

_ipu_set_osdx_para0x288:
    /* fragment 78: Arithmetic */
    a1 = a1 - 1;
    a1 = a1 < 2;

    /* fragment 79: Branch */
    v1 = 4244570112;
    if (a1 == 0) { goto _ipu_set_osdx_para0x268; }

    /* fragment 80: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;
    v0 = v0 | v1;

_ipu_set_osdx_para0x2a8:
    /* fragment 81: ConstantLoad */
    v1 = 0xfffc07ff;

    /* fragment 82: Branch */
    v1 = v0 | v1;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x2c0:
    /* fragment 83: Arithmetic */
    a1 = a1 - 1;
    a1 = a1 < 2;

    /* fragment 84: Branch */
    v1 = 4244570112;
    if (a1 == 0) { goto _ipu_set_osdx_para0x268; }

    /* fragment 85: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 86: Branch */
    v0 = v0 & v1;
    goto _ipu_set_osdx_para0x2a8;

_ipu_set_osdx_para0x2dc:
    /* fragment 87: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;

_ipu_set_osdx_para0x2e4:
    /* fragment 88: Arithmetic */
    v1 = -14337;
    v0 = v0 & v1;

    /* fragment 89: Branch */
    v1 = v0 | 4096;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x2f4:
    /* fragment 90: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;
    v0 = v0 | v1;

_ipu_set_osdx_para0x304:
    /* fragment 91: ConstantLoad */
    v1 = 0xfffc07ff;

    /* fragment 92: Branch */
    v1 = v0 | v1;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x320:
    /* fragment 93: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 33554432;
    v0 = v0 | v1;

_ipu_set_osdx_para0x330:
    /* fragment 94: ConstantLoad */
    v1 = 0xfffc07ff;

    /* fragment 95: Branch */
    v1 = v0 | v1;
    goto _ipu_set_osdx_para0x188;

_ipu_set_osdx_para0x34c:
    /* fragment 96: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 97: Branch */
    v0 = v0 & v1;
    goto _ipu_set_osdx_para0x330;

_ipu_set_osdx_para0x358:
    /* fragment 98: Arithmetic */
    v1 = v1 | 65535;

    /* fragment 99: Branch */
    v0 = v0 & v1;
    goto _ipu_set_osdx_para0x304;

_ipu_set_osdx_para0x364:
    /* fragment 100: Arithmetic */
    v1 = v1 | 65535;
    v0 = v0 & v1;
    v1 = 16777216;

    /* fragment 101: Branch */
    v0 = v0 | v1;
    goto _ipu_set_osdx_para0x2e4;

    return ((int64_t)(uint32_t)v1 << 32) | (uint32_t)v0;
}
