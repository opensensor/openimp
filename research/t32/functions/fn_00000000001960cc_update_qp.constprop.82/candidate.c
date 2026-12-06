int32_t update_qp_constprop_82(int32_t arg1, int32_t arg2)
{
    int32_t a0 = arg1;
    int32_t a1 = arg2;

    if (a0 <= 0)
        a0 = 1;

    if (a0 == 1) {
        a0 = a1;
        if (a1 <= 0) {
            if ((float)a1 != 0.0f)
                __assert("(float)new_bits != 0.0", "frame_rc/frc_common.c", 0x10, "update_qp");
            return 0;
        }
    }

    if ((float)a1 == 0.0f)
        __assert("(float)new_bits != 0.0", "frame_rc/frc_common.c", 0x10, "update_qp");

    if ((float)a0 == 0.0f)
        return 0;

    return sub_196120(a0, a1, 1);
}
