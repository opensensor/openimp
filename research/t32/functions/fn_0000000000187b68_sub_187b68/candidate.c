/*
 * sub_187b68: BaseMoveInit
 * All calls are indirect through ((char *)entry_gp)-relative function pointer table.
 * arg1 -> pointer to base-move id
 * arg2 -> output structure (field +0x30 written on all paths)
 * arg3 -> ((char *)entry_gp)-like table base for function pointers and string constants
 */
int sub_187b68(int *arg1, void *arg2, int arg3, int arg4, int arg5,
               int arg6, int arg7, int arg8, int arg9)
{
    int id = *arg1;
    void *bm;
    int *pool;
    int *plane;
    int i;
    int total;
    int rounded;

    if (id == 0) {
        /* indirect call via ((char *)entry_gp)-29000: IMP_Log_Get_Option(id) */
        int opt = ((int (*)(int))(*(int (*)())(arg3 - 29000)))(id);
        /* IMP_LOG_printf(6, opt, 2, file, line, func, ...) */
        ((void (*)(int, int, int, int, int, int, int))
            (*(int (*)())(arg3 - 0x77f8)))(6, opt, 2,
            (*(int *)(arg3 - 0x7fd4)) - 0x7880,
            0x1e,
            (*(int *)(arg3 - 0x7fb8)) + 0x7f7c,
            (*(int *)(arg3 - 0x7fd4)) - 0x7870);
        return -1;
    }

    /* indirect call via ((char *)entry_gp)-29000: imp_alloc_base_move(id, release_cb) */
    bm = ((void *(*)(int, void *))(*(int (*)())(arg3 - 29000)))(id, (void *)0);
    if (bm == 0) {
        int err = ((int (*)(void))(*(int (*)())(arg3 - 0x7980)))();
        ((void (*)(int, int, int, int, int, int, int))
            (*(int (*)())(arg3 - 0x77f8)))(6, err, 2,
            (*(int *)(arg3 - 0x7fd4)) - 0x7880,
            0x23,
            (*(int *)(arg3 - 0x7fb8)) + 0x7f90,
            (*(int *)(arg3 - 0x7fd4)) - 0x7870);
        *(int *)((char *)arg2 + 0x30) = 0;
        return -1;
    }

    pool = (int *)((*(int (**)(int, int))(arg3 - 0x775c))(1, 0xc));
    *(int *)((char *)bm + 0x48) = (int)pool;
    if (pool == 0) {
        int err = ((int (*)(void))(*(int (*)())(arg3 - 0x7980)))();
        ((void (*)(int, int, int, int, int, int, int))
            (*(int (*)())(arg3 - 0x77f8)))(6, err, 2,
            (*(int *)(arg3 - 0x7fd4)) - 0x7880,
            0x28,
            (*(int *)(arg3 - 0x7fb8)) + 0x7fac,
            (*(int *)(arg3 - 0x7fd4)) - 0x7870);
        ((void (*)(void *))(*(int (*)())(arg3 - 0x7684)))(bm);
        *(int *)((char *)arg2 + 0x30) = 0;
        return -1;
    }

    plane = (int *)((*(int (**)(int, int))(arg3 - 0x775c))(6, 0x18));
    ((void **)pool)[2] = (int)plane;
    if (plane == 0) {
        int err = ((int (*)(void))(*(int (*)())(arg3 - 0x7980)))();
        ((void (*)(int, int, int, int, int, int, int))
            (*(int (*)())(arg3 - 0x77f8)))(6, err, 2,
            (*(int *)(arg3 - 0x7fd4)) - 0x7880,
            0x2e,
            (*(int *)(arg3 - 0x7fb8)) + 0x7fc4,
            (*(int *)(arg3 - 0x7fd4)) - 0x7870);
        ((void (*)(int))(*(int (*)())(arg3 - 0x7bb4)))(*(int *)((char *)bm + 0x48));
        ((void (*)(void *))(*(int (*)())(arg3 - 0x7684)))(bm);
        *(int *)((char *)arg2 + 0x30) = 0;
        return -1;
    }

    total = (*(int *)((char *)bm + 0x20)) * (*(int *)((char *)bm + 0x24));
    rounded = total + 0x3f;
    if (total >= 0)
        rounded = total;
    rounded = rounded >> 6;

    for (i = 4; i != 0x94; i += 0x18) {
        ((void **)plane)[i - 4] = ((int (*)(int))(*(int (*)())(arg3 - 0x6d84)))(rounded);
    }

    ((void **)pool)[1] = 0;
    ((void **)pool)[0] = 0;
    *(int *)((char *)arg2 + 0x30) = (int)bm;
    return 0;
}
