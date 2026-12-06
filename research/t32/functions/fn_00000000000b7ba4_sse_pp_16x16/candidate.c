extern int32_t (*const sse_pp_chroma_16x16_ptr)(char*, int32_t, char*, int32_t);

int32_t sse_pp_16x16(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
	return sse_pp_chroma_16x16_ptr(arg1, arg2, arg3, arg4);
}
