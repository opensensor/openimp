int I265eRatectrl_rcDeInit(void *arg1)
{
    I265eRatectrl_regrw_deinit(arg1);
    JZ_VPU_RC_FREE_T33((char *)arg1 + 88);
    return 0;
}
