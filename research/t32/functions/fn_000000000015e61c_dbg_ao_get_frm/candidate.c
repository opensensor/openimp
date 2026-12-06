extern void *__got_ao_source_file;
extern void *__got_ao_target_file;

int32_t dbg_ao_get_frm(void *arg1, uint32_t arg2, uint32_t arg3, void *arg4)
{
    void *src;
    void *tgt;

    src = *(void **)&__got_ao_source_file;
    if (src == 0)
        return puts((char *)&__got_ao_source_file + 552);

    tgt = *(void **)&__got_ao_target_file;
    if (tgt == 0)
        return puts((char *)&__got_ao_source_file + 552);

    if (arg2 == 0)
        return puts((char *)&__got_ao_source_file + 576);

    if (arg3 == 0)
        return fwrite(arg1, 1, arg2, src);

    return fwrite(arg1, 1, arg2, tgt);
}
