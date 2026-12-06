int pixel_ssd_s_8(const short *a, int pitch) {
    int ssd = 0;
    int i;

    for (i = 8; i != 0; i--) {
        const short *j = a;
        const short *end = a + 8;

        do {
            int diff = *j;

            j = j + 1;
            ssd += diff * diff;
        } while (j != end);

        a = a + pitch;
    }

    return ssd;
}
