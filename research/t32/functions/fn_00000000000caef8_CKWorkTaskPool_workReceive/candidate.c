int32_t CKWorkTaskPool_workReceive(int32_t a0, void *a1, int32_t a2, int32_t a3)
{
    void *task = 0;

    CKWorkQueue_popHead((uintptr_t)a0, (uintptr_t)&task);

    *(uint32_t *)((char *)task + 0x8) = *(uint32_t *)((char *)a1 + 0x8);
    *(uint32_t *)((char *)task + 0x10) = *(uint32_t *)((char *)a1 + 0x10);
    *(uint32_t *)((char *)task + 0x14) = *(uint32_t *)((char *)a1 + 0x14);
    *(uint32_t *)((char *)task + 0x18) = *(uint32_t *)((char *)a1 + 0x18);
    *(uint32_t *)((char *)task + 0x1c) = *(uint32_t *)((char *)a1 + 0x1c);
    *(uint32_t *)((char *)task + 0x20) = *(uint32_t *)((char *)a1 + 0x20);
    *(uint32_t *)((char *)task + 0x24) = *(uint32_t *)((char *)a1 + 0x24);

    if (a2 != 0) {
        ((void (*)(void *))a2)((void *)(uintptr_t)a3);
    }

    return CKWorkQueue_pushTail((uintptr_t)a0 + 0xd0, (uintptr_t)task);
}
