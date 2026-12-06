int32_t SEICreativeIntentMeta_write(int32_t *a0, uint32_t a1, uint32_t a2)
{
    *a0 = a1;
    return SEI_write((uint32_t)(uintptr_t)a0, (uintptr_t)a0, a1, a2);
}
