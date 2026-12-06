typedef int32_t (*release_fn_t)(int32_t, void *, int32_t);

int32_t I265e_releasePic(void *arg1, void *arg2)
{
	/* GOT-resolved tail call: no direct symbol relocation, matches jr t9 */
	const release_fn_t I265eFrame_releasePic =
		(release_fn_t)0x00000000;

	return I265eFrame_releasePic(*(int32_t *)((char *)arg1 + 0x3b8) + 0x21f0,
	                             arg1,
	                             *(int32_t *)((char *)arg2 + 0x28) + 0x2398);
}
