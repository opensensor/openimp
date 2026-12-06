void i264e_ratecontrol_priv_deinit(void *arg1, void *arg2)
{
    if (arg2 == 0)
        return;
    free(arg2);
}
