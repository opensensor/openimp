char* intra_pred_dc_c_8(char* arg1, int32_t arg2, void* arg3, int32_t arg4)
{
    char* ip = (char*)arg3 + 1;
    char* end_i = (char*)arg3 + 9;
    uint32_t sum = 8;
    uint32_t t0;
    uint32_t t1;
    uint32_t dc_val;
    char* j_1 = arg1;
    int32_t i_1 = 8;
    char* j;
    char* end_j;

    do {
        t0 = (uint32_t)(unsigned char)ip[0];
        t1 = (uint32_t)(unsigned char)ip[0x10];
        ip = ip + 1;
        sum += t0 + t1;
    } while (ip != end_i);

    dc_val = (sum >> 4) & 0xff;

    do {
        j = j_1;
        end_j = j_1 + 8;
        do {
            *j = (char)dc_val;
            j = j + 1;
        } while (j != end_j);
        i_1 -= 1;
        j_1 = j_1 + arg2;
    } while (i_1 != 0);

    if (arg4 != 0) {
        return (char*)dcPredFilter((char*)arg3 + 1, (char*)arg3 + 0x11, arg1, arg2, 8);
    }

    return j;
}
