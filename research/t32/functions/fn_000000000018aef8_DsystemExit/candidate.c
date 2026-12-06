int32_t DsystemExit(void)
{
    dsys_func_unregister(6, 0);
    func_deinit();
    return 0;
}
