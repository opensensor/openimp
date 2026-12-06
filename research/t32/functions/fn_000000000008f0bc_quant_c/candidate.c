int32_t quant_c(int16_t* arg1, int32_t* arg2, int32_t* arg3, int16_t* arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
    int32_t result = 0;
    int32_t i;
    int32_t abs_val;
    int32_t sign;
    int32_t q_val;
    int32_t rem_val;
    int32_t mask;

    if (arg5 < 8) {
        i265e_log(0, 0, "qBits less than 8\n");
        abort();
    }

    if ((arg7 & 0xf) != 0) {
        i265e_log(0, 0, "numCoeff must be multiple of 16\n");
        abort();
    }

    if (arg7 <= 0) {
        return 0;
    }

    for (i = 0; i < arg7; i++) {
        int16_t coeff = arg1[i];
        int32_t qstep = arg2[i];
        
        abs_val = coeff < 0 ? -coeff : coeff;
        sign = coeff < 0 ? -1 : 1;
        
        q_val = (abs_val * qstep + arg6) >> arg5;
        rem_val = (abs_val * qstep - (q_val << arg5)) >> (arg5 - 8);
        
        ((void **)arg3)[i] = rem_val;
        ((void **)arg4)[i] = (int16_t)c_clip3(sign * q_val, -32768, 32767);
        
        result += (uint32_t)q_val > 0 ? 1 : 0;
    }

    return result;
}
