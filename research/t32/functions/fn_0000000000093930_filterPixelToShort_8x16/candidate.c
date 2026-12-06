void filterPixelToShort_8x16 (unsigned char *inptr, int instride,
                              short *outptr, int outstride)
{
  int row;

  for (row = 16; row != 0; row--) {
    unsigned char *in = inptr;
    short *out = outptr;
    short *end = outptr + 8;

    do {
      *out++ = (short) ((*in++ << 6) - 8192);
    } while (out != end);

    inptr += instride;
    outptr += outstride;
  }
}
