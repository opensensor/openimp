int32_t is_vaddr_in_rmem_pool(uint32_t arg1)
{
    uint32_t result;
    uint32_t *pool_anchor;
    uint32_t *mutex_anchor;
    uint32_t head;
    uint32_t node;
    uint32_t vaddr;
    uint32_t size;
    uint32_t diff;
    uint32_t in_range;

    pool_anchor = (uint32_t *)0x205544;
    mutex_anchor = (uint32_t *)0x20558c;
    vaddr = arg1;
    pthread_mutex_lock(mutex_anchor);
    head = *(uint32_t *)0x205548;
    node = head - 148;
    if (head == (uint32_t)pool_anchor) {
        result = 0;
    } else {
        while (1) {
            size = *(uint32_t *)((char *)node + 136);
            diff = vaddr - *(uint32_t *)((char *)node + 128);
            if (vaddr >= *(uint32_t *)((char *)node + 128)) {
                in_range = diff < size;
                if (in_range != 0) {
                    result = 1;
                    break;
                }
            }
            head = *(uint32_t *)((char *)node + 152);
            node = head - 148;
            if (head == (uint32_t)pool_anchor) {
                result = 0;
                break;
            }
        }
    }
    pthread_mutex_unlock(mutex_anchor);
    return result;
}
