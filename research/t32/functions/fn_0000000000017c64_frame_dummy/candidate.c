int32_t frame_dummy(void)
{
    extern uint32_t __gnu_local_gp;
    extern void (*__register_frame_info)(void *, void *);
    extern void (*_Jv_RegisterClasses)(void *);
    extern void *__EH_FRAME_BEGIN__;
    extern void *object;
    extern void *__JCR_END__;
    extern void *__JCR_LIST__;

    if (__register_frame_info != 0)
    {
        __register_frame_info(&__EH_FRAME_BEGIN__, &object);
    }

    if (*(uint32_t *)((char *)&__gnu_local_gp - 32740) != 0)
    {
        if (_Jv_RegisterClasses != 0)
        {
            _Jv_RegisterClasses(__JCR_LIST__);
        }
    }

    return register_tm_clones();
}
