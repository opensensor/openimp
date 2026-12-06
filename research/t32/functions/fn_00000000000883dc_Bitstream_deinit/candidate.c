int32_t Bitstream_deinit(void* arg1) {
    int32_t result = *(int32_t*)((char*)arg1 + 4);
    if (result != 0) {
        void (*free_ptr)(void*);
        __asm__ volatile (".set noreorder\n"
                          "lw %0, -31668($28)\n"
                          ".set reorder\n"
                          : "=r"(free_ptr));
        free_ptr((void*)result);
        *(int32_t*)((char*)arg1 + 4) = 0;
    }
    return result;
}
