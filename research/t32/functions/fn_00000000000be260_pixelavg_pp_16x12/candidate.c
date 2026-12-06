char pixelavg_pp_16x12(unsigned char *dst, int dstStride,
                       const unsigned char *src1, int src1Stride,
                       const unsigned char *src2, int src2Stride)
{
   int height = 12;
   char result;

   while (height--) {
      const unsigned char *src1End = src1 + 16;

      do {
         int t;
         t = *src1 + *src2 + 1;
         result = t >> 1;
         *dst++ = result;
         src1++;
         src2++;
      } while (src1 != src1End);

      dst += dstStride;
      src1 += src1Stride;
      src2 += src2Stride;
   }

   return result;
}
