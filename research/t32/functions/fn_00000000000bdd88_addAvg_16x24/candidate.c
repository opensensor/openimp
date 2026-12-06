int32_t addAvg_16x24(int16_t *src1, int16_t *src2, void *dstv,
                     int32_t stride1, int32_t stride2, int32_t strided)
{
  uint8_t *dst = (uint8_t *)dstv;
  int32_t row;
  int32_t col;
  int32_t result = 0;

  for (row = 0; row < 24; row++) {
    const int16_t *end = src1 + 16;

    do {
      uint8_t out0 = 255;
      uint8_t out1 = 255;
      int32_t v0 = ((int32_t)*src1 + (int32_t)*src2 + 16448) >> 7;

      if (v0 < 256) {
        out0 = (uint8_t)v0;
        if (v0 < 0)
          out0 = 0;
      }

      *dst = out0;

      {
        int32_t v1 = ((int32_t)src1[1] + (int32_t)src2[1] + 16448) >> 7;

        if (v1 < 256) {
          out1 = (uint8_t)v1;
          if (v1 < 0)
            out1 = 0;
        }
      }

      ((void **)dst)[1] = out1;

      src1 += 2;
      src2 += 2;
      dst += 2;
    } while (src1 != end);

    src1 += stride1;
    src2 += stride2;
    dst += strided;
  }

  return result;
}
