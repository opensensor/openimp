char* intra_pred_dc_c_4(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    char* i = arg3 + 1;
    char* end_i = arg3 + 5;
    uint32_t sum = 4;
    uint32_t t0;
    uint32_t t1;

    do {
        t0 = (uint32_t)(unsigned char)i[0];
        t1 = (uint32_t)(unsigned char)i[8];
        i = i + 1;
        sum = sum + t0 + t1;
    } while (end_i != i);

    uint32_t val = (sum >> 3) & 0xff;
    char* j_1 = arg1;
    int32_t i_1 = 4;
    char* j;
    char* end_j;

    do {
        j = j_1;
        end_j = j_1 + 4;
        do {
            *j = (char)val;
            j = j + 1;
        } while (j != end_j);
        i_1 = i_1 - 1;
        j_1 = j_1 + arg2;
    } while (i_1 != 0);

    if (arg4 != 0) {
        return (char*)dcPredFilter(arg3 + 1, arg3 + 9, arg1, arg2, 4);
    }

    return j;
}
