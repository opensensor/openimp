int32_t CKThreadSafeInteger_poke(void* arg1) {
	__asm__ volatile("" : : "r"(arg1) : "memory");
	return pthread_cond_signal((void*)((char*)arg1 + 0x18));
}
