int32_t IMP_FrameSource_UpdateChnLut(uint32_t chnNum, uint32_t *lut)
{
    uint32_t lutValue;
    uint32_t lutFlag;
    uint32_t buffer[32];
    uint32_t *src;
    uint32_t *dst;
    uint32_t *end;
    uint32_t framesource;
    uint32_t offset;
    uint32_t i;
    uint32_t a3;
    uint32_t a2;
    uint32_t a1;
    uint32_t a0;
    uint32_t v1;
    uint32_t v0;
    uint32_t logOption;
    uint32_t result;

    if (chnNum >= 12) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                    0x6a4, "IMP_FrameSource_UpdateChnLut",
                    "%s(): Invalid chnNum %d\n",
                    "IMP_FrameSource_UpdateChnLut", chnNum, 0x209aa0);
        return 0x80010001;
    }

    framesource = get_framesource();
    if (framesource == 0) {
        logOption = IMP_Log_Get_Option();
        imp_log_fun(6, logOption, 2, "Framesource",
                    "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/framesource/framesource_tseries.c",
                    0x6ab, "IMP_FrameSource_UpdateChnLut",
                    "%s():[chn%d] FrameSource is invalid,maybe system was not inited yet.\n",
                    "IMP_FrameSource_UpdateChnLut", chnNum, 0x209aa0);
        return 0x80010008;
    }

    offset = ((chnNum << 2) + (chnNum << 4) - chnNum) << 6;
    lutValue = *(uint32_t *)((char *)framesource + offset + 0x44c);
    lutFlag = 1;

    src = lut;
    dst = buffer;
    end = lut + 0x20;

    do {
        a3 = _setLeftPart32(*src);
        a2 = _setLeftPart32(src[1]);
        a1 = _setLeftPart32(src[2]);
        a0 = _setLeftPart32(src[3]);
        a3 = _setRightPart32(*src);
        a2 = _setRightPart32(src[1]);
        a1 = _setRightPart32(src[2]);
        a0 = _setRightPart32(src[3]);
        src += 4;
        ((void **)dst)[0] = a3;
        ((void **)dst)[1] = a2;
        ((void **)dst)[2] = a1;
        ((void **)dst)[3] = a0;
        dst += 4;
    } while (src != end);

    IMP_ISP_LDC_OfflineUpdateLutToJob(&lutValue);

    offset = ((chnNum << 2) + (chnNum << 4) - chnNum) << 6;
    v0 = (uint32_t)((char *)framesource + offset + 0x45c);
    src = lut;
    end = lut + 0x20;

    do {
        a3 = _setLeftPart32(*src);
        a2 = _setLeftPart32(src[1]);
        a0 = _setLeftPart32(src[2]);
        v1 = _setLeftPart32(src[3]);
        a3 = _setRightPart32(*src);
        a2 = _setRightPart32(src[1]);
        v1 = _setRightPart32(src[3]);
        a0 = _setRightPart32(src[2]);
        *(uint32_t *)((char *)v0 + 0) = a3;
        *(uint32_t *)((char *)v0 + 4) = a2;
        *(uint32_t *)((char *)v0 + 8) = a0;
        src += 4;
        *(uint32_t *)((char *)v0 + 12) = v1;
        v0 += 16;
    } while (src != end);

    result = 0;
    return (int32_t)result;
}
