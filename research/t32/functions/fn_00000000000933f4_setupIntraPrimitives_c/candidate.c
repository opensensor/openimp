int32_t setupIntraPrimitives_c(void *arg1)
{
    uint32_t *base = (uint32_t *)arg1;
    uint32_t *i;
    uint32_t *end;
    uint32_t ang4, ang8, ang16, ang32;

    ang4 = *(uint32_t *)((char *)arg1 + 0x6a0);
    ang8 = *(uint32_t *)((char *)arg1 + 0x790);
    ang16 = *(uint32_t *)((char *)arg1 + 0x880);
    ang32 = *(uint32_t *)((char *)arg1 + 0x970);

    *(uint32_t *)((char *)arg1 + 0x6a0) = (uint32_t)intraFilter_4;
    *(uint32_t *)((char *)arg1 + 0x790) = (uint32_t)intraFilter_8;
    *(uint32_t *)((char *)arg1 + 0x880) = (uint32_t)intraFilter_16;
    *(uint32_t *)((char *)arg1 + 0x970) = (uint32_t)intraFilter_32;

    *(uint32_t *)((char *)arg1 + 0x6a4) = (uint32_t)planar_pred_c_4;
    *(uint32_t *)((char *)arg1 + 0x794) = (uint32_t)planar_pred_c_8;
    *(uint32_t *)((char *)arg1 + 0x884) = (uint32_t)planar_pred_c_16;
    *(uint32_t *)((char *)arg1 + 0x974) = (uint32_t)planar_pred_c_32;

    *(uint32_t *)((char *)arg1 + 0x6a8) = (uint32_t)intra_pred_dc_c_4;
    *(uint32_t *)((char *)arg1 + 0x798) = (uint32_t)intra_pred_dc_c_8;
    *(uint32_t *)((char *)arg1 + 0x888) = (uint32_t)intra_pred_dc_c_16;
    *(uint32_t *)((char *)arg1 + 0x978) = (uint32_t)intra_pred_dc_c_32;

    ang4 = (uint32_t)intra_pred_ang_c_4;
    ang8 = (uint32_t)intra_pred_ang_c_8;
    ang16 = (uint32_t)intra_pred_ang_c_16;
    ang32 = (uint32_t)intra_pred_ang_c_32;

    i = (uint32_t *)((char *)arg1 + 0x6ac);
    end = (uint32_t *)((char *)arg1 + 0x730);

    do {
        *i = ang4;
        *(uint32_t *)((char *)i + 0xf0) = ang8;
        *(uint32_t *)((char *)i + 0x1e0) = ang16;
        *(uint32_t *)((char *)i + 0x2d0) = ang32;
        i++;
    } while (i != end);

    *(uint32_t *)((char *)arg1 + 0x69c) = (uint32_t)all_angs_pred_c_4;
    *(uint32_t *)((char *)arg1 + 0x78c) = (uint32_t)all_angs_pred_c_8;
    *(uint32_t *)((char *)arg1 + 0x87c) = (uint32_t)all_angs_pred_c_16;
    *(uint32_t *)((char *)arg1 + 0x96c) = (uint32_t)all_angs_pred_c_32;

    return (int32_t)all_angs_pred_c_32;
}
