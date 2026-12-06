int32_t fsmemparse(int32_t arg1, void** arg2)
{
    char* endptr;
    uint64_t result;
    uint32_t v1;
    uint32_t shift_val;
    uint32_t idx;
    uint32_t jump_target;
    uint32_t tmp_a1;
    uint32_t tmp_a0;

    result = strtoull(arg1, &endptr, 0);
    v1 = (uint32_t)(result >> 32);

    idx = (uint32_t)((uint8_t)*endptr - 0x47);
    
    if (idx < 39) {
        uint32_t table_base = *(uint32_t *)((char *)0 - 32696) - 6432;
        jump_target = *(uint32_t *)((char *)table_base + (idx << 2));
        
        switch (jump_target) {
            case 0x138eac:
                tmp_a1 = (uint32_t)(result >> 22);
                tmp_a0 = v1 << 10;
                v1 = tmp_a1 | tmp_a0;
                result = result << 10;
                goto label_138ebc;
            case 0x138ebc:
                goto label_138ebc;
            case 0x138ecc:
                goto label_138ecc;
            default:
                goto label_138ee4;
        }
    } else {
        goto label_138ee4;
    }

label_138ebc:
    tmp_a1 = (uint32_t)(result >> 22);
    tmp_a0 = v1 << 10;
    v1 = tmp_a1 | tmp_a0;
    result = result << 10;

label_138ecc:
    tmp_a1 = (uint32_t)(result >> 22);
    tmp_a0 = v1 << 10;
    v1 = tmp_a1 | tmp_a0;
    endptr = endptr + 1;
    result = result << 10;

label_138ee4:
    if (arg2 != 0) {
        *arg2 = endptr;
    }

    return (int32_t)result;
}
