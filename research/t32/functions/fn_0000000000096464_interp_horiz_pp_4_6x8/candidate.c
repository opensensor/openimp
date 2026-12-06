int32_t interp_horiz_pp_4_6x8(void *arg1, int32_t arg2, char *arg3,
                              int32_t arg4, int32_t arg5) {
  const uint8_t *src = (const uint8_t *)arg1 - 1;
  uint8_t *dst = (uint8_t *)arg3;
  const int16_t *filter = (const int16_t *)(uintptr_t)arg5;
  const uint8_t *src_end = src + 6;
  int result = 0;
  int y;

  for (y = 8; y != 0; --y) {
    const uint8_t *s = src;
    uint8_t *d = dst;

    do {
      int sum = filter[0] * (int)s[0] + filter[1] * (int)s[1]
              + filter[2] * (int)s[2] + filter[3] * (int)s[3];

      sum = (sum + 32) >> 6;
      if (sum >= 0) {
        if (sum > 255) sum = 255;
      } else {
        sum = 0;
      }
      *d = (uint8_t)sum;
      result = sum;
      ++s;
      ++d;
    } while (s != src_end);

    src += arg2;
    dst += arg4;
  }

  return result;
}
