int32_t audio_buf_put_node(int32_t *arg1, int32_t arg2, int32_t arg3)
{
    if (arg1 == 0)
        return printf("err: (%s:%d)ab == NULL\n", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/abuf.c", 336);
    if (arg3 == 0)
        return buf_list_put_node(*arg1);
    if (arg3 == 1)
        return buf_list_put_node(arg1[1]);
    return printf("err: (%s:%d)audio buf type %d\n", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/audio/abuf.c", 346, arg3);
}
