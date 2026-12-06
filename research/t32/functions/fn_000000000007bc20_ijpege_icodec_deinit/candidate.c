void ijpege_icodec_deinit(void *arg1)
{
    void *hwicodec = *(void **)((char *)arg1 + 0xb0);
    if (hwicodec == 0)
        return;
    hwicodec_deinit(hwicodec);
}
