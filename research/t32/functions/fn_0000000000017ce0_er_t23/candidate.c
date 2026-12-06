int32_t er_t23(uint32_t arg1, uint32_t arg2, uint32_t *arg3)
{
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    uint32_t *s4;
    uint32_t s5;
    uint32_t s6;
    uint32_t s7;
    uint32_t var_30;
    uint32_t v0;

    if (arg2 == 0) {
        return 0;
    }

    s5 = arg1 + arg2;
    s2 = arg1;
    s4 = arg3;
    s1 = 0x13540008;
    s3 = 0x1354000c;
    s6 = s1;
    s7 = (uint32_t)(uintptr_t)&var_30;

    while (1) {
        s0 = 0x1000;

        while (1) {
            v0 = read_reg_32(0x13540000, (uintptr_t)&var_30);
            if (v0 != 0) {
                return -1;
            }

            v0 = var_30 & 1;
            s0 -= 1;

            if (v0 != 0) {
                if (s0 == 0) {
                    return -1;
                }
                continue;
            } else if (s0 != 0) {
                break;
            } else {
                return -1;
            }
        }

        write_reg_32(0x13540000, (s2 << 0x15) | 1);

        do {
            read_reg_32(0x13540008, (uintptr_t)&var_30);
        } while ((var_30 & 1) == 0);

        read_reg_32(0x1354000c, (uintptr_t)&var_30);
        *s4 = var_30;
        s2 += 1;
        write_reg_32(0x13540008, 0);
        s4 += 1;

        if (arg1 + arg2 == s2) {
            break;
        }
    }

    return 0;
}
