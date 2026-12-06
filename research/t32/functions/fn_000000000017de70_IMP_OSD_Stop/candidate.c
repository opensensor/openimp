typedef int (*log_opt_fn)();
typedef int (*log_fn)(int, int, int, const char *, int, const char *, const char *, const char *, ...);

static log_opt_fn *const get_opt_slot = (log_opt_fn *)0xffffffff80008680;
static log_fn *const log_slot = (log_fn *)0xffffffff80008808;
static void *const *const gosd_slot = (void *const *)0xffffffff80008084;
static void *const *const tag_slot = (void *const *)0xffffffff80008048;
static const char *const *const file_slot = (const char *const *)0xffffffff80006524;
static const char *const *const fmt_err_slot = (const char *const *)0xffffffff80006068;
static const char *const *const name_slot = (const char *const *)0xffffffff80007160;
static const char *const *const fmt_grp_slot = (const char *const *)0xffffffff8000dfb4;

int IMP_OSD_Stop(int group)
{
    if (group >= 12) {
        int opt = (*get_opt_slot)();
        (*log_slot)(6, opt, 2, *file_slot, 0xa1f, *name_slot, *fmt_err_slot, *name_slot);
        return -2147352575;
    }

    {
        char *base = (char *)*gosd_slot;
        char *osd = base + (long)group * 9240;
        int opt = (*get_opt_slot)();
        *(int *)(osd + 0x240c) = 0;
        (*log_slot)(3, opt, 2, *file_slot, 0xa25, *name_slot, *fmt_grp_slot, *name_slot, 0xa25, group);
    }
    return 0;
}
