int32_t destroy_group(void *arg1, int32_t arg2)
{
    uint32_t group_base;
    uint32_t scaled_arg2;
    uint32_t scaled_arg2_16;
    uint32_t scaled_arg2_12;
    uint32_t index;
    uint32_t byte_index;
    uint32_t got_base;
    uint32_t got_gp;
    uint32_t modules_got_entry;
    uint32_t modules_base;
    uint32_t target_addr;
    uint32_t module_ptr;
    uint32_t free_module_ptr;
    uint32_t ra;
    uint32_t gp_saved;
    uint32_t t9;

    group_base = *(uint32_t *)((char *)arg1 + 8);
    scaled_arg2 = (uint32_t)arg2 << 2;
    scaled_arg2_16 = (uint32_t)arg2 << 4;
    scaled_arg2_12 = scaled_arg2_16 - scaled_arg2;
    index = scaled_arg2_12 + group_base;
    byte_index = index << 2;

    got_gp = got_base + t9;
    gp_saved = got_gp;
    ra = 0;

    modules_got_entry = *(uint32_t *)((char *)got_gp - 32740);
    modules_base = modules_got_entry + 12976;
    target_addr = byte_index + modules_base;
    *(uint32_t *)((char *)target_addr + 0) = 0;

    free_module_ptr = *(uint32_t *)((char *)got_gp - 28456);
    module_ptr = *(uint32_t *)((char *)arg1 + 4);

    ((void (*)(uint32_t))free_module_ptr)(module_ptr);

    ra = 0;
    gp_saved = 0;
    return 0;
}
