typedef int32_t (*gen_hash_32bit_t)(int32_t, int32_t, int32_t *);

int32_t zkeygen(int32_t arg1, int32_t arg2)
{
    int32_t result;
    ((gen_hash_32bit_t)0x116dc)(arg1, arg2, &result);
    return result;
}
