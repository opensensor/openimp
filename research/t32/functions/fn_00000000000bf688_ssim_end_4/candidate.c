float ssim_end_4(int32_t *arg1, int32_t *arg2, int32_t arg3)
{
	float result = 0.0f;
	int32_t *end;
	int32_t s1, s2;
	int32_t q11, q22, q2;
	int32_t sxy, cross;
	int32_t den_a, den_b, num_a, num_b;

	if (arg3 <= 0)
		return 0.0f;

	end = (int32_t *)((char *)arg1 + (arg3 << 4));

	do {
		s1  = arg1[1] + arg1[5] + arg2[1] + arg2[5];
		s2  = arg1[0] + arg1[4] + arg2[0] + arg2[4];
		q11 = s2 * s2;
		sxy = (arg1[2] + arg1[6] + arg2[2] + arg2[6]) << 6;
		q2  = (arg1[3] + arg1[7] + arg2[3] + arg2[7]) << 6;

		arg1 += 4;
		arg2 += 4;

		q22   = s1 * s1;
		den_b = q11 + q22 + 416;
		cross = s2 * s1;
		den_a = sxy - q11 - q22 + 0x399bb;
		num_b = (s2 << 1) * s1 + 416;
		num_a = ((q2 - cross) << 1) + 0x399bb;

		result += (float)num_a * (float)num_b
		          / ((float)den_a * (float)den_b);
	} while (arg1 != end);

	return result;
}
