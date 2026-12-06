int32_t OSD_mem_free(void *arg1, int32_t arg2)
{
    void *i;
    i = *(void **)((char *)arg1 + 8);
    void *next;
    void *prev;
    void *next_node;
    int32_t result;
    int32_t size;
    int32_t offset;

    if (i == 0) {
        goto log_not_found;
    }

    while (i != 0) {
        if (*(int32_t *)((char *)i + 0x14) == arg2) {
            next_node = *(void **)((char *)i + 8);
            *(int32_t *)((char *)i + 0xc) = 0;
            prev = *(void **)((char *)i + 4);

            if (next_node != 0) {
                result = *(int32_t *)((char *)next_node + 0xc);
                if (result == 0) {
                    size = *(int32_t *)((char *)next_node + 0x18);
                    if (*(int32_t *)((char *)i + 0x14) == *(int32_t *)((char *)next_node + 0x14) + size) {
                        offset = *(int32_t *)((char *)i + 0x18) + size;
                        *(int32_t *)((char *)next_node + 0x18) = offset;
                        mem_node_del(i, offset);
                        free(i);
                        return result;
                    }
                }
            }

            if (prev == 0) {
                return 0;
            }

            result = *(int32_t *)((char *)prev + 0xc);
            if (result != 0) {
                return 0;
            }

            size = *(int32_t *)((char *)i + 0x18);
            if (*(int32_t *)((char *)prev + 0x14) == *(int32_t *)((char *)i + 0x14) + size) {
                *(int32_t *)((char *)i + 0x18) = *(int32_t *)((char *)prev + 0x18) + size;
                mem_node_del(prev);
                free(prev);
            }

            return result;
        }
        i = *(void **)((char *)i + 4);
    }

log_not_found:
    imp_log_fun(6, IMP_Log_Get_Option(), 2, "OSD_MEM", "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/osd/osd_mem.c", 0x184, "OSD_mem_free", "%s,%d: free mem:%p do not found!\n", "OSD_mem_free", 0x184, arg2);
    return -1;
}
