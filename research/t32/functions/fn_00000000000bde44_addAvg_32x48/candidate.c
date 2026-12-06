int32_t addAvg_32x48(int16_t *arg1, int16_t *arg2, void *arg3,
                     int32_t arg4, int32_t arg5, int32_t arg6)
{
    int i = 0;
  int32_t result = 0;
  int16_t *src1 = arg1;
  int16_t *src2 = arg2;
  char *dst = (char *)arg3 + 1;

  for (int32_t i = 48; i != 0; --i) {
    int16_t *a = src1;
    int16_t *b = src2;
    char *d = dst;

    do {
      int32_t v0 = ((int32_t)*a + (int32_t)*b + 16448) >> 7;
      int32_t n0 = (v0 < 0);
      int32_t o0 = 255;
      if (v0 < 256) {
        o0 = v0 & 0xff;
        if (n0)
          o0 = 0;
      }
      ((void **)d)[-1] = (char)o0;

      int32_t v1 = ((int32_t)a[1] + (int32_t)b[1] + 16448) >> 7;
      int32_t n1 = (v1 < 0);
      int32_t o1 = 255;
      if (v1 < 256) {
        o1 = v1 & 0xff;
        if (n1)
          o1 = 0;
      }
      ((void **)d)[0] = (char)o1;
      result = n1;

      a += 2;
      b += 2;
      d += 2;
    } while (a != src1 + 32);

    src1 += arg4;
    src2 += arg5;
    dst += arg6;
  }

  return result;
}
