int32_t I265eReconfig_setParam(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    if ((uint32_t)arg3 >= 24u) {
        i265e_log(arg2, 0, "error param id\n");
        return -1;
    }

    switch (arg3) {
    case 0:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setColor2Gray)(arg1, arg2, arg4);
    case 1:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setCut)(arg1, arg2, arg4);
    case 2:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setRoi)(arg1, arg2, arg4);
    case 3:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setRc)(arg1, arg2, arg4);
    case 4:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setRcTrig)(arg1, arg2, arg4);
    case 5:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setFps)(arg1, arg2, arg4);
    case 6:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setEnIdr)(arg1, arg2, arg4);
    case 7:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setGop)(arg1, arg2, arg4);
    case 8:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setDn)(arg1, arg2, arg4);
    case 9:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setHskip)(arg1, arg2, arg4);
    case 10:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setBEnhance)(arg1, arg2, arg4);
    case 11:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setMbRc)(arg1, arg2, arg4);
    case 12:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setChangeRef)(arg1, arg2, arg4);
    case 13:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setSuperRc)(arg1, arg2, arg4);
    case 14:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setTrans)(arg1, arg2, arg4);
    case 15:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setQqgmode)(arg1, arg2, arg4);
    case 16:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setRencMult)(arg1, arg2, arg4);
    case 17:
        return ((int32_t (*)(int32_t, int32_t, int32_t))I265eReconfig_setSrdCfg)(arg4
}
}
