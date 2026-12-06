typedef int (*fn_ptr_t)(void *);

extern fn_ptr_t __pthread_mutex_lock_ptr;
extern fn_ptr_t __pthread_mutex_unlock_ptr;
extern fn_ptr_t __sem_post_ptr;

int write_msg_for_encode(void *arg1, int arg2)
{
    char *msg = arg1;
    int *node;
    int next;
    int cnt;

    sem_wait((void *)(msg + 0xfc));

    pthread_mutex_lock((void *)(msg + 0x110));

    node = (int *)(msg + 0xe0);
    next = node[1];
    cnt = *(int *)(msg + 0xe8) + 1;
    ((void **)node)[0] = arg2;
    *(int *)(msg + 0xe0) = next;
    *(int *)(msg + 0xe8) = cnt;

    pthread_mutex_unlock((void *)(msg + 0x110));
    sem_post((void *)(msg + 0xec));

    return 0;
}
