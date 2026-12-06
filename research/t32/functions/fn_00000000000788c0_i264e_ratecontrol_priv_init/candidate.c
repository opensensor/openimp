int32_t i264e_ratecontrol_priv_init(void* arg1, int32_t* arg2, int32_t* arg3)
{
    int32_t local_buf[48];
    int32_t* src;
    int32_t* dst;
    int32_t* end;
    int32_t* alloc;
    int32_t val;
    int32_t* out_ptr;

    *arg2 = 0;
    *arg3 = 0;

    if ((uint32_t)(*(int32_t *)((char *)arg1 + 4) - 4) >= 4) {
        return 0;
    }

    src = (int32_t *)0x1c5cc0;
    dst = local_buf;
    end = src + 48;

    while (src != end) {
        *dst = *src;
        *(dst + 1) = *(src + 1);
        *(dst + 2) = *(src + 2);
        *(dst + 3) = *(src + 3);
        src += 4;
        dst += 4;
    }

    alloc = (int32_t *)calloc(0x30, 8);
    if (alloc == 0) {
        i264e_log(arg1, 0, "calloc reg_info cnt=%d failed\n", "i264e_ratecontrol_priv_init", 0x30);
        return -1;
    }

    src = local_buf;
    out_ptr = alloc + 1;
    end = local_buf + 48;

    while (src != end) {
        val = *src;
        *out_ptr = 0;
        *(out_ptr - 1) = val;
        src++;
        out_ptr += 2;
    }

    *arg2 = (int32_t)alloc;
    *arg3 = 0x180;

    return 0;
}
