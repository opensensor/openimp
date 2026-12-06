int print_pps(void *arg1)
{
	char *pps = arg1;

	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_id", pps[0xd3c / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_sps_id", pps[0xd40 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_cabac", pps[0xd44 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_pic_order", pps[0xd48 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_num_slice_groups", pps[0xd4c / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_num_ref_idx_l0_default_active", pps[0xd50 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_num_ref_idx_l1_default_active", pps[0xd54 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_weighted_pred", pps[0xd58 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_weighted_bipred", pps[0xd5c / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_pic_init_qp", pps[0xd60 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_pic_init_qs", pps[0xd64 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_chroma_qp_index_offset", pps[0xd68 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_deblocking_filter_control", pps[0xd6c / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_constrained_intra_pred", pps[0xd70 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_redundant_pic_cnt", pps[0xd74 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "b_transform_8x8_mode", pps[0xd78 / 4]);
	printf("i_frame = %d pps->%-40s = %d\n", pps[0x2c80 / 4], "i_cqm_preset", pps[0xd7c / 4]);
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[0]", *(void **)((char *)pps + 0xd80));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[1]", *(void **)((char *)pps + 0xd84));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[2]", *(void **)((char *)pps + 0xd88));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[3]", *(void **)((char *)pps + 0xd8c));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[4]", *(void **)((char *)pps + 0xd90));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[5]", *(void **)((char *)pps + 0xd94));
	printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[6]", *(void **)((char *)pps + 0xd98));
	return printf("i_frame = %d pps->%-40s = %p\n", pps[0x2c80 / 4], "scaling_list[7]", *(void **)((char *)pps + 0xd9c));
}
