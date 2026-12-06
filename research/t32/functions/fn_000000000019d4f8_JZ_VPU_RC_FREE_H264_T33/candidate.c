int32_t JZ_VPU_RC_FREE_H264_T33(int32_t *arg1)
{
    int32_t result = *arg1;
    if (result != 0) {
        free((void *)result);
        *arg1 = 0;
    }
    return result;
}
