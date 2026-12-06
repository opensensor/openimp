int32_t interp_vert_pp_8_64x64(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
  unsigned char *dst;
  unsigned char *ref;
  unsigned char *s0, *s1, *s2, *s3, *s4, *s5, *s7, *end;
  volatile short  taps[8];
  int            stride;
  int            i;
  int            j;

  ((void **)taps)[0] = -1; taps[1] = 4; taps[2] = -11; taps[3] = 41;
  ((void **)taps)[4] = 41; taps[5] = -11; taps[6] = 4; taps[7] = -1;
  stride  = arg2;
  dst     = (unsigned char *)arg3;
  ref     = (unsigned char *)arg1 - 3 * stride;
  ref     = (unsigned char *)arg1 - 3 * stride;
  end     = ref + 64;
  s5      = ref + stride;
  s4      = s5 + stride;
  s3      = s4 + stride;
  s2      = s3 + stride;
  s1      = s2 + stride;
  s0      = s1 + stride;
  s7      = s0 + stride;

  for (i = 64; i != 0; i--) {
    for (j = 0; j < 64; j++) {
      int acc;

      acc = (int)s5[j] * (int)taps[1];
      acc += (int)ref[j] * (int)taps[0];
      acc += (int)s4[j] * (int)taps[2];
      acc += (int)s3[j] * (int)taps[3];
      acc += (int)s2[j] * (int)taps[4];
      acc += (int)s1[j] * (int)taps[5];
      acc += (int)s0[j] * (int)taps[6];
      acc += (int)s7[j] * (int)taps[7];
      acc = (acc + 32) >> 6;
      if (acc < 0)
        acc = 0;
      else if (acc > 255)
        acc = 255;
      ((void **)dst)[j] = (unsigned char)acc;
    }
    dst += arg4;
    ref  = s7 + (stride - (stride << 3));
    end  = ref + 64;
    s5   = ref + stride;
    s4   = s5 + stride;
    s3   = s4 + stride;
    s2   = s3 + stride;
    s1   = s2 + stride;
    s0   = s1 + stride;
    s7   = s0 + stride;
  }
  return i;
}
