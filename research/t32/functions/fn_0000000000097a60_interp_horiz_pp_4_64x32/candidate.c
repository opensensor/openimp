int32_t interp_horiz_pp_4_64x32(const void *src_arg, int32_t src_stride,
                                char *dst_arg, int32_t dst_stride,
                                int32_t filter_idx, const void *filter_base)
{
  const uint8_t *src = (const uint8_t *)src_arg - 1;
  const int16_t *filter =
      (const int16_t *)((char *)filter_base + (filter_idx << 3));
  int32_t rows = 32;
  const uint8_t *end;
  int32_t result = 0;

  do {
    const uint8_t *s = src;
    char *d = dst_arg;

    end = src + 64;

    for (;;) {
      int32_t sum;
      int32_t val;

      sum = (int32_t)s[1] * (int32_t)filter[1];
      sum += (int32_t)s[0] * (int32_t)filter[0];
      sum += (int32_t)s[2] * (int32_t)filter[2];
      sum += (int32_t)s[3] * (int32_t)filter[3];

      val = (int32_t)(int16_t)((sum + 32) >> 6);

      if (val >= 0) {
        int32_t clamped = val & 0xff;

        if (val >= 256)
          clamped = 255;

        result = clamped;

        s = s + 1;
        *d = (char)result;
        d = d + 1;

        if (s == end)
          break;
      } else {
        result = 0;

        s = s + 1;
        *d = 0;
        d = d + 1;

        if (s != end)
          continue;

        break;
      }
    }

    src = src + src_stride;
    dst_arg = dst_arg + dst_stride;
    rows = rows - 1;
  } while (rows != 0);

  return result;
}
