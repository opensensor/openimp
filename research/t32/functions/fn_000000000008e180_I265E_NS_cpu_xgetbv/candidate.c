/*
 * I265E_NS_cpu_xgetbv - stub reader for the extended control register.
 *
 * On this target the routine performs no work: it is an empty leaf that
 * falls straight through to the return instruction, leaving the caller's
 * result register untouched.
 */
int32_t I265E_NS_cpu_xgetbv(void)
{
    /* no-op stub: nothing to read or compute on this platform */
}
