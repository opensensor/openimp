int32_t waitSyncCondition(int32_t arg1, int32_t arg2, char arg3)
{
    uint32_t a2 = (uint32_t)arg3 & 0xff;
    int32_t (*get)(void *) = CKThreadSafeInteger_get;
    int32_t v1;
    int32_t result;

    if (a2 == 0) {
        v1 = *(int32_t *)((char *)arg1 - 4);
        v1 = *(int32_t *)((char *)v1 + 0x2344);
        if (arg2 != v1)
            return 0;
    }

    result = get((void *)((char *)arg1 + 0xc));
    return (0 < result) ? 1 : 0;
}
