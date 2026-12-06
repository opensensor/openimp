int32_t i264e_dec_ref_pic_remark(void *arg1, void *arg2)
{
    int32_t *in = (int32_t *)((char *)0 + (uintptr_t)arg1);
    int32_t *out = (int32_t *)((char *)0 + (uintptr_t)arg2);
    int32_t result = in[0xde8 / 4];

    if (result == 5) {
        result = 3;
        if (in[0xe20 / 4] == 2) {
            ((void **)out)[0x890 / 4] = 0;
            ((void **)out)[0x894 / 4] = 0;
            ((void **)out)[0xb04 / 4] = 0;
            ((void **)out)[0x1380 / 4] = 3;
        }
    } else if (result == 6) {
        int32_t v1 = in[0xe20 / 4];
        if (v1 == 1) {
            ((void **)out)[0x890 / 4] = 0;
            ((void **)out)[0x894 / 4] = 0;
            ((void **)out)[0xb04 / 4] = 2;
            ((void **)out)[0xb08 / 4] = v1;
            ((void **)out)[0xb0c / 4] = 0;
            ((void **)out)[0xb14 / 4] = result;
            ((void **)out)[0xb18 / 4] = 0;
        }
    }
    return result;
}
