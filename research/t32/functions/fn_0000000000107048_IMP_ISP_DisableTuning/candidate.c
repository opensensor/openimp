int32_t IMP_ISP_DisableTuning(void)
{
    uint32_t api_list_max = *(uint32_t *)0x225398;
    void *gISPdev = *(void **)0x2252d4;

    if (api_list_max != 0) {
        IMPISP_API_Strat();
        void *api_list_t = *(void **)0x225394;
        if (api_list_t != 0) {
            uint32_t entry = *(uint32_t *)((char *)api_list_t + 4);
            strncpy((char *)entry - 0x44, "IMP_ISP_DisableTuning", 0x40);
        }
    }

    if (gISPdev == 0) {
        return 0;
    }

    uint32_t ptr_29c = *(uint32_t *)((char *)gISPdev + 0x29c);
    if (ptr_29c != 0) {
        free((void *)ptr_29c);
        int fd = *(int *)((char *)gISPdev + 0x298);
        *(uint32_t *)((char *)gISPdev + 0x29c) = 0;
        close(fd);
    }

    *(uint32_t *)((char *)gISPdev + 0x2a4) = 0;

    pthread_mutex_lock((void *)0x225378);

    uint32_t deamon_init = *(uint32_t *)0x225184;
    if (deamon_init != 0) {
        uint32_t deamon_info = *(uint32_t *)0x225188;
        if (deamon_info != 0) {
            uint32_t tid = *(uint32_t *)0x22518c;
            if (tid != 0) {
                *(uint32_t *)0x225188 = 0;
                pthread_mutex_unlock((void *)0x225378);
                int join_ret = pthread_join((unsigned long)tid, NULL);
                pthread_mutex_lock((void *)0x225378);
                if (join_ret == 0) {
                    *(uint32_t *)0x225184 = 0;
                    pthread_mutex_unlock((void *)0x225378);
                } else {
                    pthread_mutex_unlock((void *)0x225378);
                }
            } else {
                *(uint32_t *)0x225184 = 0;
                pthread_mutex_unlock((void *)0x225378);
            }
        } else {
            *(uint32_t *)0x225184 = 0;
            pthread_mutex_unlock((void *)0x225378);
        }
    } else {
        pthread_mutex_unlock((void *)0x225378);
    }

    api_list_max = *(uint32_t *)0x225398;
    if (api_list_max == 0) {
        return 0;
    }

    void *api_list_t = *(void **)0x225394;
    if (api_list_t == 0) {
        return 0;
    }

    uint32_t entry = *(uint32_t *)((char *)api_list_t + 4);
    if (strcmp((char *)entry - 0x44, "IMP_ISP_DisableTuning") == 0) {
        gettimeofday((struct timeval *)((char *)entry - 0x4c), NULL);
    }

    return 0;
}
