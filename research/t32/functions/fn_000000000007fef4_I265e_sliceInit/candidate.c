int32_t I265e_sliceInit(void *arg1)
{
    int32_t *a1 = *(int32_t **)((char *)arg1 + 0x3b8);
    return I265eSlice_sliceInit((void *)((char *)a1 + 4), a1);
}
