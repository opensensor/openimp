int32_t i264e_icodec_io_init(void* arg1, void* arg2)
{
    return i264e_ratecontrol_priv_init(arg1, (int32_t *)((char *)arg2 + 0x6c), (int32_t *)((char *)arg2 + 0x68));
}
