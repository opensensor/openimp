char pixelavg_pp_8x8(char *avg, int32_t stride1, char *pix0, int32_t stride2,
                     char *pix1, int32_t stride3)
{
    int i = 0;
    char result = 0;

    for (int32_t i = 8; i != 0; i--) {
        char *j = pix0;
        char *k = pix1;
        char *d = avg;

        do {
            result = (*j + *k + 1) >> 1;
            *d = result;
            j++;
            k++;
            d++;
        } while (j != pix0 + 8);

        pix0 += stride2;
        pix1 += stride3;
        avg += stride1;
    }

    return result;
}
