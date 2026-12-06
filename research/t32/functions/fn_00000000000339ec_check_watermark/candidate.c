int32_t check_watermark(int32_t *arg1, int32_t arg2, int32_t arg3, int32_t arg4, float arg5, float arg6, float arg7, float arg8, float arg9, float arg10)
{
    float var_148[64];
    int32_t *p_dct_out;
    int32_t *p_dct_in;
    int32_t *p_sort_buf;
    int32_t *p_src;
    int32_t *p_dst;
    int32_t *p_end;
    int32_t *p_ptr;
    int32_t *p_ptr2;
    int32_t *p_ptr3;
    int32_t *p_ptr4;
    int32_t *p_ptr5;
    int32_t *p_ptr6;
    int32_t *p_ptr7;
    int32_t *p_ptr8;
    int32_t *p_ptr9;
    int32_t *p_ptr10;
    int32_t *p_ptr11;
    int32_t *p_ptr12;
    int32_t *p_ptr13;
    int32_t *p_ptr14;
    int32_t *p_ptr15;
    int32_t *p_ptr16;
    int32_t *p_ptr17;
    int32_t *p_ptr18;
    int32_t *p_ptr19;
    int32_t *p_ptr20;
    int32_t *p_ptr21;
    int32_t *p_ptr22;
    int32_t *p_ptr23;
    int32_t *p_ptr24;
    int32_t *p_ptr25;
    int32_t *p_ptr26;
    int32_t *p_ptr27;
    int32_t *p_ptr28;
    int32_t *p_ptr29;
    int32_t *p_ptr30;
    int32_t *p_ptr31;
    int32_t *p_ptr32;
    int32_t *p_ptr33;
    int32_t *p_ptr34;
    int32_t *p_ptr35;
    int32_t *p_ptr36;
    int32_t *p_ptr37;
    int32_t *p_ptr38;
    int32_t *p_ptr39;
    int32_t *p_ptr40;
    int32_t *p_ptr41;
    int32_t *p_ptr42;
    int32_t *p_ptr43;
    int32_t *p_ptr44;
    int32_t *p_ptr45;
    int32_t *p_ptr46;
    int32_t *p_ptr47;
    int32_t *p_ptr48;
    int32_t *p_ptr49;
    int32_t *p_ptr50;
    int32_t *p_ptr51;
    int32_t *p_ptr52;
    int32_t *p_ptr53;
    int32_t *p_ptr54;
    int32_t *p_ptr55;
    int32_t *p_ptr56;
    int32_t *p_ptr57;
    int32_t *p_ptr58;
    int32_t *p_ptr59;
    int32_t *p_ptr60;
    int32_t *p_ptr61;
    int32_t *p_ptr62;
    int32_t *p_ptr63;
    int32_t *p_ptr64;
    int32_t *p_ptr65;
    int32_t *p_ptr66;
    int32_t *p_ptr67;
    int32_t *p_ptr68;
    int32_t *p_ptr69;
    int32_t *p_ptr70;
    int32_t *p_ptr71;
    int32_t *p_ptr72;
    int32_t *p_ptr73;
    int32_t *p_ptr74;
    int32_t *p_ptr75;
    int32_t *p_ptr76;
    int32_t *p_ptr77;
    int32_t *p_ptr78;
    int32_t *p_ptr79;
    int32_t *p_ptr80;
    int32_t *p_ptr81;
    int32_t *p_ptr82;
    int32_t *p_ptr83;
    int32_t *p_ptr84;
    int32_t *p_ptr85;
    int32_t *p_ptr86;
    int32_t *p_ptr87;
    int32_t *p_ptr88;
    int32_t *p_ptr89;
    int32_t *p_ptr90;
    int32_t *p_ptr91;
    int32_t *p_ptr92;
    int32_t *p_ptr93;
    int32_t *p_ptr94;
    int32_t *p_ptr95;
    int32_t *p_ptr96;
    int32_t *p_ptr97;
    int32_t *p_ptr98;
    int32_t *p_ptr99;
    int32_t *p_ptr100;
    int32_t *p_ptr101;
    int32_t *p_ptr102;
    int32_t *p_ptr103;
    int32_t *p_ptr104;
    int32_t *p_ptr105;
    int32_t *p_ptr106;
    int32_t *p_ptr107;
    int32_t *p_ptr108;
    int32_t *p_ptr109;
    int32_t *p_ptr110;
    int32_t *p_ptr111;
    int32_t *p_ptr112;
    int32_t *p_ptr113;
    int32_t *p_ptr114;
    int32_t *p_ptr115;
    int32_t *p_ptr116;
    int32_t *p_ptr117;
    int32_t *p_ptr118;
    int32_t *p_ptr119;
    int32_t *p_ptr120;
    int32_t *p_ptr121;
    int32_t *p_ptr122;
    int32_t *p_ptr123;
    int32_t *p_ptr124;
    int32_t *p_ptr125;
    int32_t *p_ptr126;
    int32_t *p_ptr127;
    int32_t *p_ptr128;
    int32_t *p_ptr129;
    int32_t *p_ptr130;
    int32_t *p_ptr131;
    int32_t *p_ptr132;
    int32_t *p_ptr133;
    int32_t *p_ptr134;
    int32_t *p_ptr135;
    int32_t *p_ptr136;
    int32_t *p_ptr137;
    int32_t *p_ptr138;
    int32_t *p_ptr139;
    int32_t *p_ptr140;
    int32_t *p_ptr141;
    int32_t *p_ptr142;
    int32_t *p_ptr143;
    int32_t *p_ptr144;
    int32_t *p_ptr145;
    int32_t *p_ptr146;
    int32_t *p_ptr147;
    int32_t *p_ptr148;
    int32_t *p_ptr149;
    int32_t *p_ptr150;
    int32_t *p_ptr151;
    int32_t *p_ptr152;
    int32_t *p_ptr153;
    int32_t *p_ptr154;
    int32_t *p_ptr155;
    int32_t *p_ptr156;
    int32_t *p_ptr157;
    int32_t *p_ptr158;
    int32_t *p_ptr159;
    int32_t *p_ptr160;
    int32_t *p_ptr161;
    int32_t *p_ptr162;
    int32_t *p_ptr163;
    int32_t *p_ptr164;
    int32_t *p_ptr165;
    int32_t *p_ptr166;
    int32_t *p_ptr167;
    int32_t *p_ptr168;
    int32_t *p_ptr169;
    int32_t *p_ptr170;
    int32_t *p_ptr171;
    int32_t *p_ptr172;
    int32_t i, j, row;
    void *watermarkn_ptr = (void *)0;
    double dcm, dcn, dcn0;

    if (arg3 < 0x40) {
        c_log(0, "wxh=(%d,%d) is too small\n", arg3);
        return -1;
    }
    if (arg4 < arg1[2]) {
        c_log(0, "wxh=(%d,%d) is too small\n", arg3);
        return -1;
    }
    ((void **)var_148)[0] = 0;
    if (arg1[2] > 0) {
        p_dct_out = (int32_t *)arg1[6];
        p_dct_in = (int32_t *)arg1[5];
        p_sort_buf = (int32_t *)arg1[7];
        dcm = *(double *)((char *)watermarkn_ptr + 0x18);
        dcn = *(double *)((char *)watermarkn_ptr + 0x20);
        for (row = 0; row < arg1[2]; row += 8) {
            int32_t s1 = (row < 0 ? row + 7 : row) & ~7;
            for (i = 0; i < 0x40; i += 8) {
                int32_t *t1 = p_dct_in;
                for (j = 0; j < 0x40; j++) {
                    *(float *)(t1 - 1) =
                        *(float *)((char *)p_src + arg2 + i + row * arg3 + (j & 7));
                    t1++;
                }
                watermark_dct8(p_dct_out, p_dct_in, p_sort_buf);
                p_dst = p_sort_buf;
                p_end = p_dct_out + 0x40;
                for (p_ptr = p_dct_out; p_ptr != p_end; p_ptr++) {
                    *p_dst++ = *p_ptr & 0x7fffffff;
                }
                fsort64(p_sort_buf, 0, 0x3f);
                p_sort_buf = (int32_t *)arg1[7];
                if (*(float *)&p_sort_buf[0x20] == 0.0f) {
                    dcn0 = 4.99999987e-05f;
                    *(float *)&p_sort_buf[0x20] = dcn0;
                } else {
                    dcn0 = *(float *)&p_sort_buf[0x20];
                }
                var_148[(((i >> 3) + s1) << 1)] =
                    (float)(((double)(p_dct_out[*(int32_t *)arg1] & 0x7fffffff) / dcn0 - 1.0) /
                            (double)arg1[3]);
                var_148[(((i >> 3) + s1) << 1) + 1] =
                    (float)(((double)(p_dct_out[arg1[1]] & 0x7fffffff) /
                             (double)*(float *)&p_sort_buf[0x20] - 1.0) / (double)arg1[3]);
            }
        }
    }
    if ((float)arg1[4] <= corcoeff8(watermarkn_ptr, var_148, arg1[2] << 1))
        return 1;
    return 0;
}
