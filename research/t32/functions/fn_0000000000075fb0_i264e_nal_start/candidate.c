int i264e_nal_start(void *arg1, int arg2, int arg3)
{
    unsigned int *p = (unsigned int *)arg1;
    unsigned int *out;
    int v0_3, v0_4, result;

    v0_3 = (int)(((p[0xff0 / 4] - p[0xfec / 4]) << 3) - p[0xffc / 4]);
    v0_4 = v0_3 + 0x20;
    if (v0_4 < 0)
        v0_4 = v0_3 + 0x27;

    out = (unsigned int *)((char *)arg1 + p[0xfe0 / 4] + ((int)p[0xfd8 / 4] << 5));
    result = (int)p[0xfe8 / 4] + (v0_4 >> 3);

    ((void **)out)[0] = (unsigned int)arg3;
    ((void **)out)[1] = (unsigned int)arg2;
    ((void **)out)[2] = 1;
    ((void **)out)[3] = 0;
    ((void **)out)[4] = (unsigned int)result;
    ((void **)out)[5] = 0;

    return result;
}
