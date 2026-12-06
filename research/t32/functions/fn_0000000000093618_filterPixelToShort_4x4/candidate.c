int filterPixelToShort_4x4(char *input_row, int input_stride,
                           short *output_col, int output_stride)
{
  int rows;
  unsigned char *inptr;
  short *outptr;
  short *endptr;
  int val = 0;

  for (rows = 4; rows != 0; rows--) {
    inptr = (unsigned char *) input_row;
    outptr = output_col;
    endptr = output_col + 4;

    do {
      val = ((int) *inptr++ << 6) - 8192;
      *outptr++ = (short) val;
    } while (outptr != endptr);

    input_row += input_stride;
    output_col += output_stride;
  }

  return val;
}
