int32_t addAvg_16x4(int16_t *src1, int16_t *src2, void *dst,
                    int32_t stride1, int32_t stride2, int32_t stride3) {
  int32_t result;
  int16_t *src1_end = src1 + 16;
  char *out = (char *)dst + 1;
  int32_t i = 4;

  do {
    int16_t *p1 = src1;
    int16_t *p2 = src2;
    char *o = out;

    do {
      int32_t v0 = (int32_t)p1[0] + (int32_t)p2[0] + 0x4040;
      int32_t v1 = (int32_t)p1[1] + (int32_t)p2[1] + 0x4040;
      char a = 255;
      char b = 255;

      v0 >>= 7;
      if (v0 < 256) {
        a = (char)(v0 & 0xff);
        if (v0 < 0)
          a = 0;
      }
      ((void **)o)[-1] = a;

      v1 >>= 7;
      if (v1 < 256) {
        b = (char)(v1 & 0xff);
        if (v1 < 0)
          b = 0;
      }
      ((void **)o)[0] = b;

      p1 += 2;
      p2 += 2;
      o += 2;
    } while (p1 != src1_end);

    i -= 1;
    src1 += stride1;
    src2 += stride2;
    out += 2 * stride3;
  } while (i != 0);

  return result;
}
