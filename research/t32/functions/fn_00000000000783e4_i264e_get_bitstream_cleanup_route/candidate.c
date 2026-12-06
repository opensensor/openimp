typedef int (*unlock_fn_t)(void *);

static unlock_fn_t i264e_unlock_route __attribute__((used)) = pthread_mutex_unlock;

int32_t i264e_get_bitstream_cleanup_route(void *arg1)
{
    unlock_fn_t unlock = i264e_unlock_route;
    if (*(int32_t *)((char *)arg1 + 0x28) < 2)
        return mutex_unlock((void *)((char *)*(void **)((char *)arg1 + 0x41d8) + 0x378));
    return mutex_unlock((void *)((char *)*(void **)((char *)arg1 + 0x26c8) + 0x134));
}
