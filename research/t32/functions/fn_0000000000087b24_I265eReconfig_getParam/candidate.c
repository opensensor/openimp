int32_t I265eReconfig_getParam(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
    switch (arg3) {
        case 0:
            return I265eReconfig_getColor2Gray(arg1, arg2, arg4);
        case 1:
            return I265eReconfig_getCut(arg1, arg2, arg4);
        case 2:
            return I265eReconfig_getRoi(arg1, arg2, arg4);
        case 3:
            return I265eReconfig_getRc(arg1, arg2, arg4);
        case 4:
            return I265eReconfig_getRcTrig(arg1, arg2, arg4);
        case 5:
            return I265eReconfig_getFps(arg1, arg2, arg4);
        case 6:
            return I265eReconfig_getEnIdr(arg1, arg2, arg4);
        case 7:
            return I265eReconfig_getGop(arg1, arg2, arg4);
        case 8:
            return I265eReconfig_getDn(arg1, arg2, arg4);
        case 9:
            return I265eReconfig_getHskip(arg1, arg2, arg4);
        case 10:
            return I265eReconfig_getBEnhance(arg1, arg2, arg4);
        case 11:
            return I265eReconfig_getMbRc(arg1, arg2, arg4);
        case 12:
            return I265eReconfig_getChangeRef(arg1, arg2, arg4);
        case 13:
            return I265eReconfig_getSuperRc(arg1, arg2, arg4);
        case 14:
            return I265eReconfig_getTrans(arg1, arg2, arg4);
        case 15:
            return I265eReconfig_getQqgmode(arg1, arg2, arg4);
        case 16:
            return I265eReconfig_getRencMult(arg1, arg2, arg4);
        case 17:
            return I265eReconfig_getSrdCfg(arg1, arg2, arg4);
        case 23:
            return I265eReconfig_getVui(arg1, arg2, arg4);
        default:
            i265e_log(arg2, 0, "error param id\n");
            return -1;
    }
}
