void estimateCUPropagateCost(int *outCost, unsigned short *inCost,
                             int *count, unsigned short *limit,
                             int *weight, double *scaleTab, int n)
{
	double scale = *scaleTab * scaleTab[-630];
	double bias;
	int *end;

	if (n <= 0)
		return;

	bias = scaleTab[4041];
	end = count + n;

	do {
		int c = *count;
		int w = *weight;
		unsigned short ic = *inCost;
		double cd = (double)c;
		int prod = c * w;
		int lim = *limit & 0x3fff;
		double icd = (double)ic;
		double cost;

		if (c < lim)
			lim = c;

		inCost++;
		count++;
		limit++;
		weight++;

		cost = (double)prod * scale + icd;
		cost = cost * (double)(c - lim) / cd + bias;

		*outCost++ = (int)cost;
	} while (count != end);
}
