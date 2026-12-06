int32_t i264e_reconfig_vui_get(void* arg1, char* arg2)
{
    uint32_t* ctx = (uint32_t*)arg1;
    uint32_t* mutex = (uint32_t*)((char*)arg1 + 0x2c30);
    uint32_t val_54, val_50, val_58, val_5c, val_60, val_64, val_68, val_6c;
    uint32_t val_2a0, val_2ac, val_2b0;
    uint32_t idx, found_val, table_val, check_val;
    uint8_t* table_ptr;
    uint32_t temp;

    pthread_mutex_lock(mutex);

    val_54 = *(uint32_t*)((char*)arg1 + 0x54);
    if ((int32_t)val_54 <= 0) {
        goto error_path;
    }
    val_50 = *(uint32_t*)((char*)arg1 + 0x50);
    if ((int32_t)val_50 <= 0) {
        goto error_path;
    }

    ((void **)arg2)[0] = 1;
    val_54 = *(uint32_t*)((char*)arg1 + 0x54);
    table_ptr = (uint8_t*)0x1c5203;
    found_val = 1;
    idx = 1;

    if (idx != val_54) {
        goto search_loop;
    }

search_check:
    check_val = *(uint8_t*)(table_ptr - 2);
    val_50 = *(uint32_t*)((char*)arg1 + 0x50);
    if (check_val != val_50) {
        goto search_loop;
    }
    goto search_done;

search_loop:
    found_val = *(uint8_t*)(table_ptr + 2);
    if (found_val == 0xff) {
        goto search_done;
    }
    idx = *(uint8_t*)table_ptr;
    table_ptr += 3;
    if (idx != val_54) {
        goto search_loop;
    }
    goto search_check;

search_done:
    ((void **)arg2)[1] = (char)found_val;
    val_54 = *(uint32_t*)((char*)arg1 + 0x54);
    val_50 = *(uint32_t*)((char*)arg1 + 0x50);
    *(uint16_t*)(arg2 + 4) = (uint16_t)val_54;
    *(uint16_t*)(arg2 + 6) = (uint16_t)val_50;

error_path:
    val_58 = *(uint32_t*)((char*)arg1 + 0x58);
    ((void **)arg2)[2] = (char)((val_58 - 1) < 2 ? 1 : 0);
    ((void **)arg2)[3] = (char)((val_58 ^ 2) < 1 ? 1 : 0);

    val_5c = *(uint32_t*)((char*)arg1 + 0x5c);
    if (val_5c >= 6) {
        val_5c = 5;
    }
    ((void **)arg2)[0x15] = (char)val_5c;

    val_60 = *(uint32_t*)((char*)arg1 + 0x60);
    ((void **)arg2)[0x17] = 0;
    temp = val_60 & 0xff;
    if (val_60 >= 2) {
        temp = 0;
    }
    ((void **)arg2)[0x16] = (char)temp;

    val_64 = *(uint32_t*)((char*)arg1 + 0x64);
    if (val_64 >= 0xa) {
        val_64 = 2;
    }
    ((void **)arg2)[0x18] = (char)val_64;

    val_68 = *(uint32_t*)((char*)arg1 + 0x68);
    if (val_68 >= 0x10) {
        val_68 = 2;
    }
    ((void **)arg2)[0x19] = (char)val_68;

    val_6c = *(uint32_t*)((char*)arg1 + 0x6c);
    if (val_6c >= 0xb) {
        val_6c = 2;
    }
    ((void **)arg2)[0x1a] = (char)val_6c;

    if ((*(uint32_t*)(arg2 + 0x18) & 0xffffff) != 0x20202) {
        ((void **)arg2)[0x17] = 1;
    }

    if ((*(uint32_t*)(arg2 + 0x14) & 0xffffff00) != 0x500) {
        ((void **)arg2)[0x14] = 1;
    }

    val_2ac = *(uint32_t*)((char*)arg1 + 0x2ac);
    temp = 0;
    if (val_2ac != 0) {
        val_2b0 = *(uint32_t*)((char*)arg1 + 0x2b0);
        temp = (0 < val_2b0 ? 1 : 0);
    }
    ((void **)arg2)[8] = (char)temp;

    val_2a0 = *(uint32_t*)((char*)arg1 + 0x2a0);
    ((void **)arg2)[9] = (char)(val_2a0 < 1 ? 1 : 0);

    val_2b0 = *(uint32_t*)((char*)arg1 + 0x2b0);
    val_2ac = *(uint32_t*)((char*)arg1 + 0x2ac);
    *(uint32_t*)(arg2 + 0xc) = val_2ac;
    *(uint32_t*)(arg2 + 0x10) = val_2b0 << 1;

    pthread_mutex_unlock(mutex);

    return 0;
}
