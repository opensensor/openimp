float calculateSSIM(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, float arg5, float arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t *arg11)
{
    int32_t var_3 = 0;
    uint32_t s0;
    uint32_t v0;
    uint32_t v1;
    uint32_t s8;
    uint32_t var_3c;
    uint32_t var_50;
    uint32_t var_48;
    uint32_t var_34;
    uint32_t var_38;
    uint32_t var_4c;
    uint32_t s3;
    uint32_t var_58;
    uint32_t var_54;
    uint32_t s1;
    uint32_t s2;
    uint32_t s4;
    uint32_t s5;
    uint32_t s6;
    uint32_t s7;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;
    uint32_t t9;
    uint32_t ((char *)entry_gp);
    uint32_t got_base;
    uint32_t got_table;
    uint32_t result_i;
    uint32_t result_f;
    uint32_t result_hi;
    uint32_t result_lo;
    uint32_t acc_hi;
    uint32_t acc_lo;
    uint32_t mul_hi;
    uint32_t mul_lo;
    uint32_t carry;
    uint32_t n;
    uint32_t m;
    uint32_t chunk;
    uint32_t remaining;
    uint32_t out_count;
    float result;
    float addend;
    float (*fn0xb14)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    float (*fn0xb18)(uint32_t, uint32_t, uint32_t);

    ((char *)entry_gp) = (uint32_t)&arg1;
    ((char *)entry_gp) += 0x14487c;
    got_base = ((char *)entry_gp);
    s0 = arg8;
    v0 = arg9;
    v1 = arg10;
    s0 >>= 2;
    s8 = s0 + 3;
    v0 >>= 2;
    s8 <<= 4;
    var_3c = v0;
    v1 += s8;
    var_50 = v1;

    if (var_3c < 2) {
        var_48 = s0 - 1;
        result = 0.0f;
        out_count = (var_3c - 1) * var_48;
        *arg11 = out_count;
        return result;
    }

    var_48 = s0 - 1;
    var_34 = arg2 << 2;
    var_38 = arg4 << 2;
    result = 0.0f;
    s1 = arg4;
    s2 = arg2;
    var_4c = 1;
    s3 = 0;

    got_table = *(uint32_t *)((char *)got_base - 27888);

outer:
    if (var_4c < s3) {
        goto after_outer_body;
    }

    acc_hi = arg7;
    acc_lo = arg1;
    mul_hi = 0;
    mul_lo = s3 * var_34;
    acc_lo += mul_lo;
    carry = (acc_lo < mul_lo) ? 1 : 0;
    acc_hi += mul_hi + carry;
    var_58 = acc_lo;

    v1 = arg10;
    arg10 = var_50;
    var_50 = v1;

    acc_hi = arg7;
    acc_lo = arg3;
    mul_hi = 0;
    mul_lo = s3 * var_38
}
