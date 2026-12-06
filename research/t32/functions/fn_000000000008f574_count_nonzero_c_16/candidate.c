int count_nonzero_c_16(short *arg1) {
    int result = 0;
    if ((unsigned long)arg1 & 0xf) {
        short *end = arg1 + 256;
        do {
            result += (unsigned short)*arg1 != 0;
            arg1++;
        } while (arg1 != end);
        return result;
    }
    {
        short *end = arg1 + 256;
        do {
            result += (unsigned short)*arg1 != 0;
            arg1++;
        } while (arg1 != end);
        return result;
    }
}
