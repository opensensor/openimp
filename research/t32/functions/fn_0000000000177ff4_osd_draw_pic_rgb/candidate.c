extern unsigned char data_1ddfb4[];
extern unsigned char g_ext[];
int osd_draw_pic_rgb(void *arg1, void *arg2, void *arg3)
{
    int32_t *p_arg1 = (int32_t *)arg1;
    int32_t *p_arg2 = (int32_t *)arg2;
    int32_t *p_arg3 = (int32_t *)arg3;
    uint8_t *p_arg3_b = (uint8_t *)arg3;
    uint8_t *p_arg2_b = (uint8_t *)arg2;
    uint16_t *p_arg2_w = (uint16_t *)arg2;

    if (arg1 == 0 || arg2 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x498, "osd_draw_pic_rgb",
            "osd_draw_pic_rgb invalid params\n");
        return -1;
    }

    void *pic_data = *(void **)((char *)arg2 + 0x20);
    if (pic_data == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x498, "osd_draw_pic_rgb",
            "osd_draw_pic_rgb invalid params\n");
        return -1;
    }

    float scale_x = *(float *)((char *)arg3 + 0xc);
    float scale_y = *(float *)((char *)arg3 + 0x10);
    int32_t offset_x = *(int32_t *)((char *)arg3 + 4);
    int32_t offset_y = *(int32_t *)((char *)arg3 + 8);
    int32_t canvas_w = p_arg1[2];
    int32_t canvas_h = p_arg1[3];

    int32_t x0 = (int32_t)((float)p_arg2[1] * scale_x);
    int32_t x1 = (int32_t)((float)p_arg2[3] * scale_x);
    int32_t y0 = (int32_t)((float)p_arg2[2] * scale_y);
    int32_t y1 = (int32_t)((float)p_arg2[4] * scale_y);

    int32_t min_x = (x0 < x1) ? x0 : x1;
    int32_t max_x = (x0 > x1) ? x0 : x1;
    int32_t min_y = (y0 < y1) ? y0 : y1;
    int32_t max_y = (y0 > y1) ? y0 : y1;

    min_x += offset_x;
    max_x += offset_x;
    min_y += offset_y;
    max_y += offset_y;

    if (min_x < 0) min_x = 0;
    if (max_x < 0) max_x = 0;
    if (min_y < 0) min_y = 0;
    if (max_y < 0) max_y = 0;

    if (min_x >= canvas_w - 1) min_x = canvas_w - 1;
    if (max_x >= canvas_w - 1) max_x = canvas_w - 1;
    if (min_y >= canvas_h - 1) min_y = canvas_h - 1;
    if (max_y >= canvas_h - 1) max_y = canvas_h - 1;

    if (min_x == max_x || min_y == max_y) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x4a4, "osd_draw_pic_rgb",
            "%s(%d): invalid rect after correction p0(%d,%d)-p1(%d,%d) -> p0(%d,%d)-p1(%d,%d) when (w,h)=(%d,%d)\n",
            "osd_draw_pic_rgb", 0x4a4, p_arg2[1], p_arg2[2], p_arg2[3], p_arg2[4],
            min_x, min_y, max_x, max_y, canvas_w, canvas_h);
        return 0x80020040;
    }

    int32_t alpha = 255;
    if (*(int32_t *)((char *)arg3 + 0x14) > 0) {
        alpha = p_arg3_b[0x18];
    }
    if (alpha == 0) {
        return 0;
    }

    void *canvas_data = *(void **)((char *)arg1 + 0x1c);
    int32_t stride = (canvas_w + 15) & ~15;
    int32_t pic_fmt = p_arg2[7];

    if ((uint32_t)pic_fmt >= 26) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x4cb, "osd_draw_pic_rgb",
            "Unsupported RGB format %#x\n", pic_fmt);
        return -1;
    }

    uint32_t fmt_mask = 1 << (pic_fmt & 0x1f);
    int32_t bytes_per_pixel = 2;
    int32_t switch_fmt = pic_fmt;

    if ((fmt_mask & 0x2280000) == 0) {
        if ((fmt_mask & 0x3c000) == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, &data_1ddfb4,
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd.c", 0x4cb, "osd_draw_pic_rgb",
                "Unsupported RGB format %#x\n", pic_fmt);
            return -1;
        }
        bytes_per_pixel = 4;
    }

    if (pic_fmt == 0x19) {
        switch_fmt = 0x1a;
    } else if ((pic_fmt ^ 0x15) == 0) {
        switch_fmt = 6;
    }

    if (max_y - min_y < 0) {
        return 0;
    }

    int32_t row_stride_bytes = stride;
    int32_t pic_row_stride = (max_x - min_x + 1) * bytes_per_pixel;
    int32_t alpha_val = alpha & 0xff;
    int32_t y = min_y;
    int32_t canvas_offset = stride * min_y;
    int32_t pic_offset = 0;

    while (y <= max_y) {
        void *canvas_row = (char *)canvas_data + canvas_offset + ((canvas_h + 15) & ~15) * stride;
        void *pic_row = (char *)pic_data + pic_offset;

        if (max_x - min_x + 1 > 0) {
            int32_t x = min_x;
            int32_t pic_idx = 0;
            int32_t pic_byte_idx = 0;

            while (pic_idx < (max_x - min_x + 1) * 2) {
                uint32_t r, g, b, a;
                uint32_t pixel_val;

                switch (switch_fmt) {
                    case 6:
                        pixel_val = *(uint16_t *)((char *)pic_row + pic_idx);
                        r = (pixel_val >> 11) << 3;
                        g = (pixel_val >> 3) & 0xf8;
                        b = (pixel_val << 2) & 0xf8;
                        a = (uint8_t)(-(pixel_val & 1));
                        break;
                    case 7: case 8: case 9: case 0xa: case 0xb: case 0xc: case 0xd:
                    case 0x12: case 0x14: case 0x16: case 0x17: case 0x18:
                        return -1;
                    case 0xe:
                        r = p_arg2_b[pic_byte_idx];
                        g = p_arg2_b[pic_byte_idx + 1];
                        b = p_arg2_b[pic_byte_idx + 2];
                        a = p_arg2_b[pic_byte_idx + 3];
                        break;
                    case 0xf:
                        r = p_arg2_b[pic_byte_idx];
                        g = p_arg2_b[pic_byte_idx + 1];
                        b = p_arg2_b[pic_byte_idx + 2];
                        a = p_arg2_b[pic_byte_idx + 3];
                        break;
                    case 0x10:
                        r = p_arg2_b[pic_byte_idx];
                        g = p_arg2_b[pic_byte_idx + 1];
                        b = p_arg2_b[pic_byte_idx + 2];
                        a = p_arg2_b[pic_byte_idx + 3];
                        break;
                    case 0x11:
                        r = p_arg2_b[pic_byte_idx];
                        g = p_arg2_b[pic_byte_idx + 1];
                        b = p_arg2_b[pic_byte_idx + 2];
                        a = p_arg2_b[pic_byte_idx + 3];
                        break;
                    case 0x13:
                        pixel_val = *(uint16_t *)((char *)pic_row + pic_idx);
                        a = alpha_val;
                        r = (pixel_val >> 11) << 3;
                        g = (pixel_val >> 3) & 0xfc;
                        b = (uint8_t)(pixel_val << 3);
                        break;
                    case 0x15:
                        pixel_val = *(uint16_t *)((char *)pic_row + pic_idx);
                        a = alpha_val;
                        r = (pixel_val >> 7) & 0xf8;
                        g = (pixel_val >> 2) & 0xf8;
                        b = (uint8_t)(pixel_val << 3);
                        break;
                    case 0x19:
                        pixel_val = *(uint16_t *)((char *)pic_row + pic_idx);
                        a = alpha_val;
                        r = (pixel_val >> 7) & 0xf8;
                        g = (pixel_val >> 2) & 0xf8;
                        b = (uint8_t)(pixel_val << 3);
                        break;
                    case 0x1a:
                        pixel_val = *(uint16_t *)((char *)pic_row + pic_idx);
                        r = (pixel_val >> 11) << 3;
                        g = (pixel_val >> 3) & 0xf8;
                        b = (pixel_val << 2) & 0xf8;
                        a = (uint8_t)(-(pixel_val & 1));
                        break;
                    default:
                        return -1;
                }

                uint32_t pixel_argb = (a << 24) | (r << 16) | (b << 8) | g;
                uint32_t r_ext = (pixel_argb >> 16) & 0xff;
                uint32_t g_ext = (pixel_argb >> 8) & 0xff;
                uint32_t b_ext = pixel_argb & 0xff;
                uint32_t a_ext = (pixel_argb >> 24) & 0xff;

                int32_t y_val = (((r_ext << 7) - (r_ext << 4) - g_ext * 0x5e - ((b_ext << 1) + (b_ext << 4)) + 0x80) >> 8) + 0x80;
                int32_t u_val = ((r_ext * 0x42 + g_ext * 0x81 + b_ext * 0x19 + 0x80) >> 8) << 16;
                int32_t v_val = ((((r_ext * -3 - (r_ext << 4) - g_ext * 0x25) << 1) + (b_ext << 7) - (b_ext << 4) + 0x80) >> 8) + 0x80;

                uint32_t yuv_packed = y_val | u_val | (v_val << 8) | (pixel_argb & 0xff000000);

                uint8_t *dst = (uint8_t *)canvas_row + x;
                uint8_t src_val = *dst;
                int32_t inv_alpha = 255 - alpha;

                int32_t lo = src_val * inv_alpha + ((yuv_packed >> 16) & 0xff) * alpha;
                int32_t res = (lo + 0x7f) / 255;
                *dst = (uint8_t)res;

                if (((y | x) & 1) == 0) {
                    int32_t x_even = (x >> 1) << 1;
                    uint8_t *dst1 = (uint8_t *)canvas_row + x_even;
                    uint8_t *dst2 = (uint8_t *)canvas_row + x_even + 1;

                    int32_t lo1 = (*dst1) * inv_alpha + ((yuv_packed >> 16) & 0xff) * alpha;
                    int32_t res1 = (lo1 + 0x7f) / 255;
                    *dst1 = (uint8_t)res1;

                    int32_t lo2 = (*dst2) * inv_alpha + ((yuv_packed >> 8) & 0xff) * alpha;
                    int32_t res2 = (lo2 + 0x7f) / 255;
                    *dst2 = (uint8_t)res2;
                }

                pic_idx += 2;
                x += 1;
                pic_byte_idx += 4;
            }
        }

        y += 1;
        canvas_offset += stride;
        pic_offset += pic_row_stride;
    }

    return 0;
}
