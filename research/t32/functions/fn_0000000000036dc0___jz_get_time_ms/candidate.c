struct timespec {
	long tv_sec;
	long tv_nsec;
};


int32_t __jz_get_time_ms(void)
{
	struct timespec ts;
	int64_t hi;

	clock_gettime(1, &ts);
	hi = ((int64_t)ts.tv_nsec * (int64_t)0x431bde83) >> 18;
	return (int32_t)hi + (int32_t)ts.tv_sec * 1000;
}
