extern double (*volatile log10_ptr)(double);

int i264e_psnr(double arg1, double arg2)
{
    double v = arg1 / (arg2 * 0.0);

    if (v <= 1.8057084954735489e-314)
        return 0;

    return log10_ptr(v) * 0.0;
}
