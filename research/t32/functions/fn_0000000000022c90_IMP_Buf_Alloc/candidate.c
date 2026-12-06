int32_t IMP_Buf_Alloc(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5)
{
    uint32_t alignwidth;
    uint32_t rem;
    uint32_t pool;
    uint32_t name;
    uint32_t size;
    uint32_t align;
    uint32_t head;
    uint32_t node;
    uint32_t next;
    uint32_t sentinel;
    uint32_t unit;
    uint32_t result;

    if (*(uint32_t *)((char *)0x205540 + 21824) != 2) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
            0x24f, "IMP_Buf_Alloc", "imp init failed\n");
        return 0;
    }

    if (arg4 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
            0x254, "IMP_Buf_Alloc", "name is NULL!\n");
        return 0;
    }

    if (arg5 == 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
            0x259, "IMP_Buf_Alloc", "alignsize(%d) must be aligned with 16btes!\n", arg5);
        return 0;
    }

    alignwidth = system_get_alignwidth();
    if (alignwidth == 0) {
        trap(0);
    }

    rem = arg5 % alignwidth;
    if (rem != 0) {
        imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
            "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
            0x259, "IMP_Buf_Alloc", "alignsize(%d) must be aligned with 16btes!\n", arg5);
        return 0;
    }

    pthread_mutex_lock((void *)0x20558c);

    pool = arg1;
    name = arg2;
    size = arg3;
    align = arg4;
    head = *(uint32_t *)0x205588;

    if (pool != 0 && head != 0) {
        sentinel = head + 0x3c;
        node = *(uint32_t *)((char *)head + 0x40) - 0x34;

        if (sentinel != *(uint32_t *)((char *)head + 0x40)) {
            while (node != pool) {
                next = *(uint32_t *)((char *)node + 0x38);
                node = next - 0x34;
                if (sentinel == next) {
                    break;
                }
            }
        }
    }

    unit = find_bufunit_byname(head, name);
    if (unit == 0) {
        unit = alloc_bufunit(head, size, align, arg5);
        if (unit == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
                0x267, "IMP_Buf_Alloc", "kmem hasn't enough memory!\n");
            pthread_mutex_unlock((void *)0x20558c);
            return 0;
        }
    } else {
        unit = alloc_bufunit(node, size, align, arg5);
        if (unit == 0) {
            imp_log_fun(6, IMP_Log_Get_Option(), 2, "IMP Rmem Alloc",
                "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/imp_alloc/imp_rmem_alloc.c",
                0x26b, "IMP_Buf_Alloc", "pool(%s) hasn't enough memory!\n", node);
            pthread_mutex_unlock((void *)0x20558c);
            return 0;
        }
    }

    pthread_mutex_unlock((void *)0x20558c);
    result = *(uint32_t *)((char *)unit + 0x24);
    return result;
}
