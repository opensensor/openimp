int32_t addAvg_8x6(int16_t *arg1, int16_t *arg2, void *arg3,
                   int32_t arg4, int32_t arg5, int32_t arg6) {
  char *out = (char *)arg3 + 1;
  const int32_t step1 = arg4 * 2;
  const int32_t step2 = arg5 * 2;
  const int32_t step3 = arg6;

  for (int32_t row = 6; row != 0; row--) {
    int16_t *src1 = arg1;
    int16_t *src2 = arg2;
    char *dst = out;
    int16_t *end = arg1 + 8;

    do {
      int hi = 255;
      int lo = 255;

      int32_t v = ((int32_t)src1[0] + (int32_t)src2[0] + 0x4040) >> 7;
      if (v < 0x100) {
        hi = v & 0xff;
        if (v < 0)
          hi = 0;
      }
      ((void **)dst)[-1] = (char)hi;

      int32_t w = ((int32_t)src1[1] + (int32_t)src2[1] + 0x4040) >> 7;
      if (w < 0x100) {
        lo = w & 0xff;
        if (w < 0)
          lo = 0;
      }
      ((void **)dst)[0] = (char)lo;

      src1 += 2;
      src2 += 2;
      dst += 2;
    } while (src1 != end);

    arg1 += step1;
    arg2 += step2;
    out += step3;
  }
}
