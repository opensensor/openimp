int32_t addAvg_32x24(int16_t *src1, int16_t *src2, void *dst, int32_t stride1,
                     int32_t stride2, int32_t dst_stride) {
  unsigned char *out = (unsigned char *)dst + 1;
  int32_t result = 0;
  int32_t i = 24;

  do {
    int16_t *s1 = src1;
    int16_t *s2 = src2;
    unsigned char *d = out;
    int16_t *end = src1 + 32;

    do {
      unsigned char lo = 255;
      unsigned char hi = 255;
      int32_t v0 = ((int32_t)*s1 + (int32_t)*s2 + 0x4040) >> 7;

      if (v0 < 256) {
        lo = (unsigned char)v0;
        if (v0 < 0)
          lo = 0;
      }
      ((void **)d)[-1] = lo;

      int32_t v1 = ((int32_t)s1[1] + (int32_t)s2[1] + 0x4040) >> 7;
      result = v1 < 0;

      if (v1 < 256) {
        hi = (unsigned char)v1;
        if (result != 0)
          hi = 0;
      }
      ((void **)d)[0] = hi;

      s1 += 2;
      s2 += 2;
      d += 2;
    } while (s1 != end);

    i -= 1;
    src1 += stride1;
    src2 += stride2;
    out += dst_stride;
  } while (i != 0);

  return result;
}
