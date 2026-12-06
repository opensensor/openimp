# Repair batch 003: thread-safe integer cleanup

`CKThreadSafeInteger_deinit` and `CKThreadSafeInteger_destroy` failed because
their candidates used `pthread_mutex_t` and `pthread_cond_t` names absent from
the generated candidate prelude. The target ABI passes pointers; the repaired
sources use `void *` for those opaque objects while preserving the null check,
condition-variable offset, destruction order, and final `free` call.

Both repaired sources cross-compile with the T32 SDK compiler. Their objects
contain 21 and 26 instructions, versus 22 and 26 in the OEM targets. The
original run candidates remain under `../../functions/`. Instruction counts
are only a collapse check; normalized matching and device behavior are not
yet verified.

Run `T32_CC=/path/to/mipsel-linux-gcc sh research/t32/repairs/003/check.sh`
from the OpenIMP repository root.
