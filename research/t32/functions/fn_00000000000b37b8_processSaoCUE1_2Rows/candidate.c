void processSaoCUE1_2Rows(char *arg1, char *arg2, void *arg3, int arg4, int arg5)
{
	int i;

	for (i = 2; i != 0; i--) {
		if (arg5 <= 0) {
			arg1 = arg1 + arg4;
		} else {
			char *j = arg1;
			char *p3;
			char *p2;
			char *end;
			int diff;
			int sgn;
			int idx;
			int sum;
			int masked;
			int out;

			arg1 = arg1 + arg4;
			p3 = arg1;
			p2 = arg2;
			end = j + arg5;

			do {
				unsigned char c3 = (unsigned char)*p3;
				unsigned char c0 = (unsigned char)*j;
				int cur = *p2;

				out = 255;

				diff = (int)c0 - (int)c3;
				sgn = (int)(((unsigned int)(-diff) >> 31) | (diff >> 31));

				idx = cur + sgn;
				*p2 = (char)(-sgn);

				idx = (int)((signed char *)arg3)[idx + 2];

				c0 = (unsigned char)*j;
				p3 = p3 + 1;
				p2 = p2 + 1;

				sum = (int)c0 + idx;

				masked = sum & 0xff;

				if (sum < 256) {
					if (sum < 0)
						masked = 0;
					out = masked;
				}

				*j = (char)out;
				j = j + 1;
			} while (j != end);
		}
	}
}
