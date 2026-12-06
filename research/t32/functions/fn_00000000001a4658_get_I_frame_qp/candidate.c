int32_t get_I_frame_qp(int32_t *arg1, void *arg2, char *arg3, int32_t arg4, ...)
{
	int32_t result;

	if (*(int32_t *)(arg3 + 0x14) == 0) {
		int32_t t1 = *(int32_t *)(arg3 + 0x360);
		int32_t s4 = *(int32_t *)(arg3 + 0x358);
		int32_t t3 = t1 << 2;
		int32_t s7 = t1 << 6;
		int32_t fp_ = s7 - t3;
		int32_t s2 = s4 >> 31;
		int32_t t5 = (uint32_t)t1 >> 30 | *(int32_t *)(arg3 + 0x364) << 2;
		int32_t t2 = (uint32_t)t3 >> 28;
		int32_t s6 = t5 << 4;
		int32_t s0 = t2 | s6;
		int32_t t7 = (uint32_t)s7 < (uint32_t)fp_;
		int32_t t6 = s0 - t5;
		int32_t t8 = t6 - t7;

		((void **)arg3)[0x111] = 52;
		((void **)arg3)[0xdc] = -1;
		((void **)arg3)[0x110] = 0;

		long long lo2, hi2;
		hi2 = (long long)s2 * fp_ + ((long long)(t8 - (long long)(t8 & 0) ) * s4) >> 32;
		lo2 = 0;
		/* approximate: use 64-bit arithmetic */
		long long acc = (long long)s2 * (long long)fp_ + (long long)t8 * (long long)s4;
		long long acc2 = (long long)(uint32_t)fp_ * (uint32_t)s4;
		long long u = acc + acc2;
		result = (int32_t)(u / 100);

		*(int32_t *)(arg3 + 0x80) = (int32_t)u;
		*(int32_t *)(arg3 + 0x84) = (int32_t)(u / 100);

		int32_t t1_2 = *(int32_t *)((char *)arg2 + 0x10);
		int32_t a0_1 = *(int32_t *)(arg3 + 0x2e0);
		long long acc3 = (long long)*(int32_t *)(arg3 + 0x2e4) * t1_2 + (long long)a0_1 * (t1_2 >> 31);
		long long acc4 = (long long)(uint32_t)a0_1 * (uint32_t)t1_2;
		long long u1 = acc3 + acc4 + (long long)s4 * ((acc3 >> 32) + (acc4 >> 32)) + (long long)s2 * (long long)(uint32_t)acc4;
		long long r1 = u1 / 100;
		*(int32_t *)(arg3 + 0x88) = (int32_t)r1;
		*(int32_t *)(arg3 + 0x8c) = (int32_t)(r1 >> 32);

		result = (int8_t)*(char *)((char *)arg1 + 5);
		if (result == -1) {
			if ((int8_t)*(char *)((char *)arg2 + 0x54) == 0)
				return get_refer_qp_mode0_isra_15(*arg1, *(int32_t *)((char *)arg2 + 8),
					*(int32_t *)((char *)arg4_p(arg4) + 8), *(int32_t *)((char *)arg4_p(arg4) + 0xc), 0);
			result = get_refer_qp_mode1_isra_16(*arg1, *(int32_t *)((char *)arg2 + 8), s4,
				*(int32_t *)((char *)arg4_p(arg4) + 8));
		}
		return result;
	}
	return 0;
}
