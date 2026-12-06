extern uint32_t jz_icodec_soc_type;

char* i264e_nal_escape_c(char* dst, char* src, int32_t len, void* ctx)
{
    char* result = dst;
    char* end = src + len;
    uint32_t soc_type;
    uint32_t flags;
    int32_t nal_len;
    int32_t remaining;
    char* p;
    char* q;
    uint8_t val;

    if (src >= end) {
        soc_type = jz_icodec_soc_type;
        if (soc_type == 6)
            return result;
        goto check_flags;
    }

    *result = *src;
    if (src + 1 >= end) {
        result++;
        soc_type = jz_icodec_soc_type;
        if (soc_type == 6)
            return result;
        flags = *(uint32_t *)((char *)ctx + 4);
        if ((flags & 0xfffffffb) != 1)
            return result;
        src++;
        goto process_nal;
    }

    *(result + 1) = *(src + 1);
    result += 2;
    src += 2;

    soc_type = jz_icodec_soc_type;
    if (soc_type != 6)
        goto check_flags;

    if (src >= end)
        return result;

    while (src < end) {
        val = (uint8_t)*src;
        q = result;
        if (val < 4 && *(uint8_t *)(result - 2) == 0 && *(uint8_t *)(result - 1) == 0) {
            *result = 3;
            val = (uint8_t)*src;
            q = result + 1;
        }
        src++;
        result = q + 1;
        *q = val;
    }
    return result;

check_flags:
    flags = *(uint32_t *)((char *)ctx + 4);
    if ((flags & 0xfffffffb) == 1)
        goto process_nal;

    if (src >= end)
        return result;

    while (src < end) {
        val = (uint8_t)*src;
        q = result;
        if (val < 4 && *(uint8_t *)(result - 2) == 0 && *(uint8_t *)(result - 1) == 0) {
            *result = 3;
            val = (uint8_t)*src;
            q = result + 1;
        }
        src++;
        result = q + 1;
        *q = val;
    }
    return result;

process_nal:
    nal_len = *(int32_t *)((char *)ctx + 0x1c);
    p = src;
    if (nal_len >= 3) {
        while (1) {
            val = (uint8_t)*p;
            q = result;
            if (val < 4 && *(uint8_t *)(result - 2) == 0 && *(uint8_t *)(result - 1) == 0) {
                *result = 3;
                val = (uint8_t)*p;
                q = result + 1;
            }
            *q = val;
            p++;
            result = q + 1;
            if ((int32_t)(p - src) >= nal_len - 2)
                break;
        }
    }

    remaining = (int32_t)(end - p);
    if (remaining > 0)
        result = memmove(result, p, remaining);
    *(uint32_t *)((char *)ctx + 0x1c) = 0;
    return result + remaining;
}
