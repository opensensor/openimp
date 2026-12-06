extern unsigned char g_intraFilterFlags[];
char* all_angs_pred_c_4(void* arg1, char* arg2, char* arg3, int32_t arg4)
{
    char* dst = (char*)arg1;
    char* pred = arg2;
    char* ref = arg3;
    int32_t mode = arg4;
    char* flags = (char*)g_intraFilterFlags + 2;
    int32_t i;
    char* result = 0;
    char* ptr;
    char* src;
    char* dst_ptr;
    char* ref_ptr;
    int32_t j;
    int32_t k;
    char tmp1;
    char tmp2;

    for (i = 2; i != 35; i++) {
        char* src_pred = ref;
        if ((*flags & 4) == 0) {
            src_pred = pred;
        }
        ptr = dst + ((i - 2) << 4);
        intra_pred_ang_c_4(ptr, 4, src_pred, i, mode);
        result = (i < 18) ? 1 : 0;
        if (result != 0) {
            dst_ptr = ptr;
            for (j = 0; j != 3; j++) {
                src = dst_ptr;
                ref_ptr = dst_ptr;
                k = j + 1;
                do {
                    tmp1 = src[1];
                    tmp2 = ref_ptr[4];
                    src = &src[1];
                    ref_ptr = &ref_ptr[4];
                    k += 1;
                    *src = tmp2;
                    *ref_ptr = tmp1;
                } while (k != 4);
                dst_ptr = &dst_ptr[5];
            }
        }
        flags = &flags[1];
    }
    return result;
}
