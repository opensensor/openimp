int32_t IMPDbgFmtEncoderAttrDenoise(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t a1;
    int32_t v0;
    int32_t byte_arg7;
    int32_t enable_value;
    int32_t four_value;
    int32_t enable_string;
    int32_t dn_type_string;
    int32_t dn_iqp_string;
    int32_t dn_pqp_string;

    s0 = arg1;
    s3 = arg2;
    s4 = arg3;
    s5 = arg4;
    s1 = arg5;
    s2 = arg6;
    a1 = arg7;

    enable_string = *(int32_t *)((char *)0 + -32716) + 26052;
    IMPDbgUpdateInfo(s2, a1, enable_string);

    IMP_Encoder_GetChnDenoise(s0, s1);

    s6 = 4;
    enable_value = 1;
    byte_arg7 = (int32_t)(signed char)arg7;

    enable_string = *(int32_t *)((char *)0 + -32696) + 6500;
    IMPDbgFmtItem(s3, s4, s5, s1, s2, byte_arg7, enable_string, enable_value);

    dn_type_string = *(int32_t *)((char *)0 + -32716) + 26060;
    IMPDbgFmtItem(s3, s4, s5, s1 + 4, s2, byte_arg7, dn_type_string, s6);

    dn_iqp_string = *(int32_t *)((char *)0 + -32716) + 26068;
    IMPDbgFmtItem(s3, s4, s5, s1 + 8, s2, byte_arg7, dn_iqp_string, s6);

    dn_pqp_string = *(int32_t *)((char *)0 + -32716) + 26076;
    IMPDbgFmtItem(s3, s4, s5, s1 + 12, s2, byte_arg7, dn_pqp_string, s6);

    v0 = 0;
    return v0;
}
