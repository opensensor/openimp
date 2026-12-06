int sub_3352c(int arg1, int *arg2, void *arg3, double arg4) {
    float *f3 = (float *)((char *)arg3 + 0x7c);
    int *a2 = arg2;
    int v1 = 0;
    for (;;) {
        v1 += 4;
        if (v1 == 0)
            break;
        float f0 = *f3 - *a2;
        if ((*(int *)&f0 & 0x7fffffff) >= arg4)
            return sub_3356c(arg1, arg2, arg3, 0, &arg2[1]);
    }
    return 0;
}
