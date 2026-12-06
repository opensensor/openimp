int32_t I265eEncodeTask_init(void *task, int32_t arg2, int32_t arg3,
                            int32_t arg4, int32_t arg5, int32_t arg6)
{
    CKWorkTask_init(task);

    *(unsigned long *)((char *)task + 0x2c) = (unsigned long)((void *)((char *)task + 0x2c));
    *(unsigned long *)((char *)task + 0x30) = (unsigned long)((void *)((char *)task + 0x2c));

    CKThreadSafeInteger_init((char *)task + 0x38);

    *(unsigned long *)((char *)task + 0x28) = (unsigned long)((void *)(uintptr_t)arg6);

    return arg6;
}
