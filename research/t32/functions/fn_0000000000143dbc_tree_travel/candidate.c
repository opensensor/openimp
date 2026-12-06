struct tree_pt_entry {
	void *node;
	unsigned int x;
	unsigned int y;
	unsigned int flag;
	void *arg2;
	void *arg3;
	int pad;
};

/* Globals live in the small-data (((char *)entry_gp)-relative) section of the original
 * binary; alias them by absolute address so accesses stay ((char *)entry_gp)-relative
 * and emit no relocations, matching the original object.
 */
#define point_cnt	(*(volatile unsigned int *)0x002254acUL)
#define point_x		(*(volatile unsigned int *)0x002254b0UL)
#define point_y		(*(volatile unsigned int *)0x002254b4UL)
#define got_pos_info	(*(volatile struct tree_pt_entry **)(0x002254acUL - 0x1c30))
#define handler		(*(volatile int (**)(void *, int, int))(0x002254acUL + 0x678))

int tree_travel(void *arg1, int arg2, int arg3)
{
	struct tree_pt_entry *ent;
	unsigned int *child;
	unsigned int *end;
	int cnt = 0;
	int idx = 0;

	if (arg1 == 0)
		return 0;

	ent = got_pos_info + point_cnt;
	ent->node = arg1;
	ent->x = point_x;
	ent->y = point_y;
	ent->arg2 = (void *)arg2;
	ent->arg3 = (void *)arg3;

	end = (unsigned int *)((char *)arg1 + 60);
	for (child = (unsigned int *)((char *)arg1 + 20); child != end; child += 2) {
		if (*child > 0)
			cnt++;
	}

	if (cnt == 0) {
		ent->flag = 0;
		point_x++;
	} else {
		ent->flag = 1;
	}

	point_cnt++;
	point_y++;

	idx = 0;
	for (child = (unsigned int *)((char *)arg1 + 20); child != end; child += 2) {
		if (*child != 0) {
			idx++;
			handler((void *)*child, idx, cnt);
		}
	}
	point_y--;

	return 0;
}
