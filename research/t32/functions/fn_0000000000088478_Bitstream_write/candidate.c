uint32_t Bitstream_write(void* arg1, int32_t arg2, int32_t arg3)
{
    if (arg3 >= 0x21) {
        i265e_log(0, 0, "numBits out of range\n");
        abort();
    }

    if (arg3 != 0x20 && ((0xffffffff << (arg3 & 0x1f)) & arg2) != 0) {
        i265e_log(0, 0, "numBits & val out of range\n");
        abort();
    }

    uint32_t bits_written = *(uint32_t *)((char *)arg1 + 0x10);
    uint32_t total_bits = arg3 + bits_written;
    uint32_t s3 = total_bits & 7;
    uint32_t shift = 8 - s3;
    uint8_t s0 = (uint8_t)(arg2 << (shift & 0x1f));
    uint32_t result = total_bits >> 3;

    if (result == 0) {
        uint8_t current_byte = *(uint8_t *)((char *)arg1 + 0x14);
        *(uint32_t *)((char *)arg1 + 0x10) = s3;
        *(uint8_t *)((char *)arg1 + 0x14) = s0 | current_byte;
        return result;
    }

    uint8_t current_byte = *(uint8_t *)((char *)arg1 + 0x14);
    uint32_t shift2 = (arg3 - s3) & 0xfffffff8;
    uint32_t s1 = ((uint32_t)current_byte << (shift2 & 0x1f)) | ((uint32_t)arg2 >> (s3 & 0x1f));

    if (result == 2) {
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 8) & 0xff));
        result = (uint32_t)(uintptr_t)Bitstream_push_back(arg1, (uint8_t)(s1 & 0xff));
    } else if (result < 3) {
        if (result == 1) {
            result = (uint32_t)(uintptr_t)Bitstream_push_back(arg1, (uint8_t)(s1 & 0xff));
        }
    } else if (result == 3) {
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 0x10) & 0xff));
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 8) & 0xff));
        result = (uint32_t)(uintptr_t)Bitstream_push_back(arg1, (uint8_t)(s1 & 0xff));
    } else if (result == 4) {
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 0x18) & 0xff));
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 0x10) & 0xff));
        Bitstream_push_back(arg1, (uint8_t)((s1 >> 8) & 0xff));
        result = (uint32_t)(uintptr_t)Bitstream_push_back(arg1, (uint8_t)(s1 & 0xff));
    }

    *(uint8_t *)((char *)arg1 + 0x14) = s0;
    *(uint32_t *)((char *)arg1 + 0x10) = s3;

    return result;
}
