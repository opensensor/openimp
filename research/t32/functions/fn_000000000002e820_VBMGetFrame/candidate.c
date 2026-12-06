int32_t VBMGetFrame(int32_t arg1, int32_t *arg2)
{
    void *inst_base;
    void *ctx;
    int32_t result;
    int32_t frame_idx;
    void *frame_ptr;
    uint8_t frame_type;
    uint8_t field_65;
    uint16_t field_66;
    int32_t field_68;
    int32_t field_70;
    int32_t field_74;
    int32_t field_28;
    int32_t field_2c;
    int32_t field_b0;
    int32_t field_f0;
    uint32_t *dst;
    uint32_t *src;
    uint32_t *end;
    uint32_t *global_frame;
    uint32_t tmp_a0;
    uint32_t tmp_a1;
    uint32_t tmp_a2;
    uint32_t tmp_a3;

    inst_base = VBMGetInstance();
    ctx = *(void **)((char *)inst_base + (arg1 << 2));
    if (ctx == 0) {
        return -1;
    }

    result = ((int32_t (*)(int32_t *, int32_t))(*(void **)((char *)ctx + 0x174)))(&frame_idx, *(int32_t *)((char *)ctx + 4));
    if (result != 0) {
        return result;
    }

    frame_type = *(uint8_t *)((char *)&frame_idx + 0x64);
    field_65 = *(uint8_t *)((char *)&frame_idx + 0x65);
    field_66 = *(uint16_t *)((char *)&frame_idx + 0x66);
    field_68 = *(int32_t *)((char *)&frame_idx + 0x68);
    field_70 = *(int32_t *)((char *)&frame_idx + 0x70);
    field_74 = *(int32_t *)((char *)&frame_idx + 0x74);
    field_28 = *(int32_t *)((char *)&frame_idx + 0x28);
    field_2c = *(int32_t *)((char *)&frame_idx + 0x2c);
    field_b0 = *(int32_t *)((char *)&frame_idx + 0xb0);
    field_f0 = *(int32_t *)((char *)&frame_idx + 0xf0);

    frame_ptr = (char *)ctx + 0x2b0 + frame_idx * 0xf8;
    *arg2 = (int32_t)frame_ptr;

    if (frame_type != 2) {
        *(uint8_t *)((char *)frame_ptr + 0x64) = frame_type;
        *(uint8_t *)((char *)frame_ptr + 0x65) = field_65;
        *(uint32_t *)((char *)frame_ptr + 0xb0) = field_b0;
        *(uint32_t *)((char *)frame_ptr + 0xf0) = field_f0;
        *(uint16_t *)((char *)frame_ptr + 0x66) = field_66;
        *(uint32_t *)((char *)frame_ptr + 0x68) = field_68;
        *(uint32_t *)((char *)frame_ptr + 0x70) = field_70;
        *(uint32_t *)((char *)frame_ptr + 0x74) = field_74;
        *(uint32_t *)((char *)frame_ptr + 0x28) = field_28;
        *(uint32_t *)((char *)frame_ptr + 0x2c) = field_2c;
        return result;
    }

    global_frame = (uint32_t *)0;
    src = (uint32_t *)frame_ptr;
    end = (uint32_t *)((char *)frame_ptr + 0xf0);
    dst = global_frame;

    do {
        tmp_a3 = *(uint32_t *)((char *)src + 0);
        tmp_a2 = *(uint32_t *)((char *)src + 4);
        tmp_a1 = *(uint32_t *)((char *)src + 8);
        tmp_a0 = *(uint32_t *)((char *)src + 12);
        *(dst + 0) = tmp_a3;
        *(dst + 1) = tmp_a2;
        *(dst + 2) = tmp_a1;
        *(dst + 3) = tmp_a0;
        src += 4;
        dst += 4;
    } while (src != end);

    tmp_a1 = *(uint32_t *)((char *)src + 0);
    tmp_a0 = *(uint32_t *)((char *)src + 4);
    *(dst + 0) = tmp_a1;
    *(dst + 1) = tmp_a0;

    *(uint8_t *)((char *)global_frame + 0x64) = 2;
    *(uint16_t *)((char *)global_frame + 0x66) = field_66;
    *(uint32_t *)((char *)global_frame + 0x68) = field_68;
    *arg2 = (int32_t)global_frame;

    return 0;
}
