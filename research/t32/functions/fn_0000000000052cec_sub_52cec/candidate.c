static inline unsigned int cwu(unsigned int s, unsigned int k)
{
    unsigned int t = s & 0x3ff;
    return (t << 20) | k;
}

int *sub_52cec(int arg1, int arg2, void *arg3, int arg4, int arg5, int arg6, int arg7, int arg8, int arg9, int arg10, int arg11, void *arg12, int arg13, int arg14, int arg15, int arg16, int arg17, int arg18, int arg19, int arg20, int arg21, int arg22, int arg23, int arg24, int arg25, int arg26, int arg27, int arg28, int arg29, int arg30, int arg31, int arg32, int arg33, int arg34, int arg35, int arg36, int arg37, int arg38, int arg39, int arg40, int arg41, int arg42, int arg43, int arg44, int arg45, int arg46, int arg47, int arg48, int arg49, int arg50, int arg51, int arg52, int arg53, int arg54, int arg55, int arg56, int arg57, int arg58, int arg59, int arg60, int arg61, int arg62, int arg63, int arg64, int arg65, int arg66, int arg67, int arg68, int arg69, int arg70, int arg71, int arg72, int arg73)
{
    unsigned int *p = (unsigned int *)arg3;
    unsigned char *q = (unsigned char *)arg12;
    unsigned int *v0, *v0_1, *result;
    unsigned int s2_3, t0_17, v1_58, v1_92, v1_96, a3_30, t0_27, t1_23, v1_29, a0_21;
    unsigned int b1, b2, b3, b4, b5, b6, b7, wide;

    ((void **)p)[122] = arg13;
    b1 = (arg11 + (arg1 >> 24) + 0x78 + ((arg13 >> 8) & 0xff) + ((arg13 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[123] = cwu(b1, 0x80020078);
    ((void **)p)[124] = arg14;
    b2 = (arg7 + 0x7c + ((arg14 >> 8) & 0xff) + ((arg14 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[125] = cwu(b2, arg4 + 0x7c);
    ((void **)p)[126] = arg15;
    b3 = (arg6 + 0x80 + ((arg15 >> 8) & 0xff) + ((arg15 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[127] = cwu(b3, arg4 + 0x80);
    ((void **)p)[128] = arg16;
    b4 = (arg8 + 0x84 + ((arg16 >> 8) & 0xff) + ((arg16 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[129] = cwu(b4, arg4 + 0x84);
    ((void **)p)[130] = arg17;
    b5 = (arg10 + arg5 + 0x88 + ((arg17 >> 8) & 0xff) + ((arg17 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[131] = cwu(b5, 0x80020088);
    ((void **)p)[132] = arg18;
    b6 = ((arg18 & 0xff) + (arg2 >> 24) + 0x8c + ((arg18 >> 8) & 0xff) + ((arg18 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[133] = cwu(b6, 0x8002008c);
    ((void **)p)[134] = arg19;
    b7 = ((arg19 & 0xff) + (arg19 >> 24) + 0x90 + ((arg19 >> 8) & 0xff) + ((arg19 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[135] = cwu(b7, 0x80020090);
    ((void **)p)[136] = arg20;
    b1 = (arg20 & 0xff) + (arg20 >> 24) + 0x94 + ((arg20 >> 8) & 0xff) + ((arg20 >> 16) & 0xff);
    ((void **)p)[137] = b1 << 20 | 0x80020094;
    ((void **)p)[138] = arg21;
    b2 = (arg21 & 0xff) + (arg21 >> 24) + 0x98 + ((arg21 >> 8) & 0xff) + ((arg21 >> 16) & 0xff);
    ((void **)p)[139] = b2 << 20 | 0x80020098;
    ((void **)p)[140] = arg22;
    b3 = (arg22 & 0xff) + (arg22 >> 24) + 0x9c + ((arg22 >> 8) & 0xff) + ((arg22 >> 16) & 0xff);
    ((void **)p)[141] = b3 << 20 | 0x8002009c;
    ((void **)p)[142] = arg23;
    b4 = (arg9 + (arg23 >> 24) + 0xa0 + ((arg23 >> 8) & 0xff) + ((arg23 >> 16) & 0xff)) & 0x3ff;
    ((void **)p)[143] = cwu(b4, 0x800200a0);

    if (q[0xdbc] == 6) {
        v0 = (unsigned int *)((char *)p + 0x250);
        v1_92 = (arg64 << 0x1a) + arg42 + (arg65 << 0x19) + (arg66 << 0x18) + (arg67 << 0x10) + (arg68 << 0xa) + arg43 + arg44 + arg45 + arg46 + (arg69 << 5);
        v1_96 = v1_92 + arg47 + (arg70 << 2) + arg48 + arg59;
        ((void **)v0)[-4] = v1_96;
        a3_30 = arg49 + arg50 + arg51 + arg52 + arg53 + arg54;
        b5 = ((v1_96 & 0xff) + (v1_96 >> 24) + 0xa4 + ((v1_96 >> 8) & 0xff) + ((v1_96 >> 16) & 0xff)) & 0x3ff;
        ((void **)v0)[-3] = cwu(b5, 0x800200a4);
        ((void **)v0)[-2] = a3_30;
        ((void **)v0)[-1] = ((a3_30 & 0xff) + 7) << 20 | 0x80020304;
    } else {
        v0 = (unsigned int *)((char *)p + 0x240);
    }

    if (q[0xdbc] == 7) {
        v0 = (unsigned int *)((char *)v0 + 16);
        t0_27 = (arg63 << 0xa) + arg42 + arg43 + arg44 + arg45 + arg46 + 0x20 + arg47 + arg48 + arg59;
        ((void **)v0)[-4] = t0_27;
        t1_23 = ((arg71 & 7) << 0xc) + arg55 + ((arg72 & 7) << 9) + ((arg73 & 1) << 8) + arg49 + arg50 + arg51 + arg52 + arg53 + arg54;
        b6 = ((t0_27 & 0xff) + (t0_27 >> 24) + 0xa4 + ((t0_27 >> 8) & 0xff) + ((t0_27 >> 16) & 0xff)) & 0x3ff;
        ((void **)v0)[-3] = cwu(b6, 0x800200a4);
        ((void **)v0)[-2] = t1_23;
        ((void **)v0)[-1] = (((t1_23 >> 8) & 0xff) + (t1_23 & 0xff) + 7) << 20 | 0x80020304;
        s2_3 = arg41;
    } else {
        s2_3 = arg41;
    }

    ((void **)v0)[0] = s2_3;
    b1 = ((s2_3 & 0xff) + (s2_3 >> 24) + 0xa8 + ((s2_3 >> 8) & 0xff) + ((s2_3 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[1] = cwu(b1, 0x800200a8);
    ((void **)v0)[2] = arg39;
    b2 = ((arg39 & 0xff) + (arg39 >> 24) + 0xac + ((arg39 >> 8) & 0xff) + ((arg39 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[3] = cwu(b2, 0x800200ac);
    ((void **)v0)[4] = arg40;
    b3 = ((arg40 & 0xff) + (arg40 >> 24) + 0xb0 + ((arg40 >> 8) & 0xff) + ((arg40 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[5] = cwu(b3, 0x800200b0);
    ((void **)v0)[6] = arg36;
    b4 = ((arg36 & 0xff) + (arg36 >> 24) + 0xb4 + ((arg36 >> 8) & 0xff) + ((arg36 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[7] = cwu(b4, 0x800200b4);
    ((void **)v0)[8] = arg37;
    b5 = ((arg37 & 0xff) + (arg37 >> 24) + 0xb8 + ((arg37 >> 8) & 0xff) + ((arg37 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[9] = cwu(b5, 0x800200b8);
    ((void **)v0)[10] = arg38;
    b6 = ((arg38 & 0xff) + (arg38 >> 24) + 0xbc + ((arg38 >> 8) & 0xff) + ((arg38 >> 16) & 0xff)) & 0x3ff;
    ((void **)v0)[11] = cwu(b6, 0x800200bc);
    ((void **)v0)[12] = 0;
    ((void **)v0)[13] = 0x86120160;
    ((void **)v0)[14] = 0;
    ((void **)v0)[15] = 0x86520164;
    ((void **)v0)[16] = 0;
    ((void **)v0)[17] = 0x86920168;
    ((void **)v0)[18] = 0;
    ((void **)v0)[19] = 0x86d2016c;
    ((void **)v0)[20] = 0;
    ((void **)v0)[21] = 0x87120170;

    if (q[0xdbc] == 6) {
        ((void **)v0)[22] = 0;
        v1_58 = ((arg62 & 3) << 5) + arg60 + 0x10 + (arg58 & 1);
        ((void **)v0)[23] = 0x87120170;
        ((void **)v0)[24] = v1_58;
        ((void **)v0)[25] = ((v1_58 & 0xff) + (v1_58 >> 16) + 0x91) << 20 | 0x80020180;
        v0_1 = (unsigned int *)((char *)v0 + 0x68);
    } else {
        v0_1 = (unsigned int *)((char *)v0 + 0x58);
    }

    if (q[0xdbc] == 7) {
        *v0_1 = 0;
        v0_1 = (unsigned int *)((char *)v0_1 + 0x28);
        ((void **)v0_1)[-9] = 0x87520174;
        ((void **)v0_1)[-8] = 0;
        ((void **)v0_1)[-7] = 0x87920178;
        ((void **)v0_1)[-6] = 0;
        ((void **)v0_1)[-5] = 0x87d2017c;
        ((void **)v0_1)[-4] = arg61;
        ((void **)v0_1)[-3] = (((arg61 >> 16) & 0xff) + (arg61 >> 24) + 0xc1) << 20 | 0x80020180;
        ((void **)v0_1)[-2] = 0x128;
        ((void **)v0_1)[-1] = 0x8ae20184;
        t0_17 = arg35;
    } else {
        t0_17 = arg35;
    }

    *v0_1 = arg34;
    ((void **)v0_1)[1] = ((arg34 & 0xff) + (arg34 >> 8) + 0xad) << 20 | 0x800201ac;
    ((void **)v0_1)[2] = t0_17;
    b7 = (t0_17 & 0xff) + (t0_17 >> 24) + 0x9b + ((t0_17 >> 8) & 0xff) + ((t0_17 >> 16) & 0xff);
    ((void **)v0_1)[3] = b7 << 20 | 0x80020398;

    if (q[0xdbc] == 6) {
        result = (unsigned int *)((char *)v0_1 + 0x20);
        ((void **)result)[-4] = arg57;
        b1 = ((arg57 & 0xff) + (arg57 >> 24) + 0x39 + ((arg57 >> 8) & 0xff) + ((arg57 >> 16) & 0xff)) & 0x3ff;
        ((void **)result)[-3] = cwu(b1, 0x80020138);
        ((void **)result)[-2] = arg56;
        b2 = ((arg56 & 0xff) + (arg56 >> 24) + 0x3d + ((arg56 >> 8) & 0xff) + ((arg56 >> 16) & 0xff)) & 0x3ff;
        ((void **)result)[-1] = cwu(b2, 0x8002013c);
    } else {
        result = (unsigned int *)((char *)v0_1 + 0x10);
    }

    if (q[0xdbc] == 7) {
        *result = 0;
        ((void **)result)[1] = 0x83920138;
        ((void **)result)[2] = 0;
        ((void **)result)[3] = 0x83d2013c;
        result = (unsigned int *)((char *)result + 0x10);
    }

    wide = *(unsigned int *)((char *)arg12 + 0x166);
    a0_21 = *(unsigned short *)((char *)arg12 + 0x16a);
    v1_29 = wide;

    ((void **)result)[0] = arg28;
    b3 = ((arg28 & 0xff) + (arg28 >> 24) + 0xda + ((arg28 >> 8) & 0xff) + ((arg28 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[1] = cwu(b3, 0x800202d8);
    ((void **)result)[2] = arg29;
    b4 = ((arg29 & 0xff) + (arg29 >> 24) + 0xde + ((arg29 >> 8) & 0xff) + ((arg29 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[3] = cwu(b4, 0x800202dc);
    ((void **)result)[4] = arg30;
    b5 = ((arg30 & 0xff) + (arg30 >> 24) + 0xe2 + ((arg30 >> 8) & 0xff) + ((arg30 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[5] = cwu(b5, 0x800202e0);
    ((void **)result)[6] = arg31;
    ((void **)result)[7] = ((arg31 & 0xff) + (arg31 >> 8) + 0xe6) << 20 | 0x800202e4;
    ((void **)result)[8] = arg32;
    b6 = ((arg32 & 0xff) + (arg32 >> 24) + 0xb + ((arg32 >> 8) & 0xff) + ((arg32 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[9] = cwu(b6, 0x80020308);
    ((void **)result)[10] = v1_29;
    b7 = ((v1_29 & 0xff) + (v1_29 >> 24) + 0xf + ((v1_29 >> 8) & 0xff) + ((v1_29 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[11] = cwu(b7, 0x8002030c);
    ((void **)result)[12] = a0_21;
    ((void **)result)[13] = ((a0_21 & 0xff) + (a0_21 >> 8) + 0x13) << 20 | 0x80020310;
    ((void **)result)[14] = arg24;
    b1 = (arg24 & 0xff) + (arg24 >> 24) + 0x83 + ((arg24 >> 8) & 0xff) + ((arg24 >> 16) & 0xff);
    ((void **)result)[15] = b1 << 20 | 0x80020380;
    ((void **)result)[16] = arg25;
    b2 = (arg25 & 0xff) + (arg25 >> 24) + 0x87 + ((arg25 >> 8) & 0xff) + ((arg25 >> 16) & 0xff);
    ((void **)result)[17] = b2 << 20 | 0x80020384;
    ((void **)result)[18] = arg26;
    b3 = (arg26 & 0xff) + (arg26 >> 24) + 0x8b + ((arg26 >> 8) & 0xff) + ((arg26 >> 16) & 0xff);
    ((void **)result)[19] = b3 << 20 | 0x80020388;
    ((void **)result)[20] = arg33;
    ((void **)result)[21] = ((arg33 & 0xff) + (arg33 >> 8) + 0x8f) << 20 | 0x8002038c;
    ((void **)result)[22] = arg27;
    b4 = ((arg27 & 0xff) + (arg27 >> 24) + 0xd4 + ((arg27 >> 8) & 0xff) + ((arg27 >> 16) & 0xff)) & 0x3ff;
    ((void **)result)[23] = cwu(b4, 0x800200d4);
    ((void **)result)[24] = 1;
    ((void **)result)[25] = 0x80520004;
    ((void **)result)[26] = 0;
    ((void **)result)[27] = 0xc8808008;

    return result;
}
