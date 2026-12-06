extern unsigned char data_1ddfb4[];
int32_t IMP_OSD_SetMosaic(void *arg1, int32_t *arg2)
{
    int32_t x = arg2[4];
    int32_t y = arg2[5];
    int32_t h = arg2[2];
    int32_t w = arg2[3];
    int32_t ox = arg2[0];
    int32_t oy = arg2[1];
    int32_t step = arg2[6];

    if (((x | y | h | w | ox | oy) & 1) != 0 || x < h + ox || y < w + oy) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x657, "IMP_OSD_SetMosaic",
            "err: %s,%d, mosaic data error\n", "IMP_OSD_SetMosaic", 0x657);
        return 0x80020040;
    }

    if (h <= 0) {
        return 0;
    }

    int32_t row_stride = x * oy + ox;
    int32_t i = 0;
    int32_t src_row = 0;
    int32_t dst_row = 0;

    do {
        if (i % step == 0) {
            src_row = i;
        }

        if (w > 0) {
            uint8_t *dst = (uint8_t *)arg1 + i + row_stride;
            uint8_t *src_base = (uint8_t *)arg1 + src_row + row_stride;
            int32_t j = 0;
            int32_t src_col = 0;

            do {
                if (j % step == 0) {
                    src_col = j;
                }
                j++;
                *dst = *(src_base + src_col * x);
                dst += x;
            } while (j != w);
        }

        i++;
    } while (i != h);

    return 0;
}
