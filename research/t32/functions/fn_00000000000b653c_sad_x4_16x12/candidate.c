int32_t sad_x4_16x12(char *fenc, char *pix0, char *pix1, char *pix2,
                     char *pix3, int32_t i_stride, int32_t *scores)
{
	int32_t sum0 = 0, sum1 = 0, sum2 = 0, sum3 = 0;
	int32_t result = 0;
	char *row_end = fenc + 12 * 64;

	((void **)scores)[0] = 0;
	((void **)scores)[1] = 0;
	((void **)scores)[2] = 0;
	((void **)scores)[3] = 0;

	while( fenc != row_end )
	{
		char *j = fenc;
		char *j_end = fenc + 16;

		while( j != j_end )
		{
			result = (int32_t)*j - (int32_t)*pix0;
			result = (result ^ (result >> 31)) - (result >> 31);
			sum0 += result;
			((void **)scores)[0] = sum0;

			result = (int32_t)*j - (int32_t)*pix1;
			result = (result ^ (result >> 31)) - (result >> 31);
			sum1 += result;
			((void **)scores)[1] = sum1;

			result = (int32_t)*j - (int32_t)*pix2;
			result = (result ^ (result >> 31)) - (result >> 31);
			sum2 += result;
			((void **)scores)[2] = sum2;

			result = (int32_t)*j - (int32_t)*pix3;
			result = (result ^ (result >> 31)) - (result >> 31);
			sum3 += result;
			((void **)scores)[3] = sum3;

			j++;
			pix0++;
			pix1++;
			pix2++;
			pix3++;
		}

		fenc += 64;
		pix0 += i_stride;
		pix1 += i_stride;
		pix2 += i_stride;
		pix3 += i_stride;
	}

	return result;
}
