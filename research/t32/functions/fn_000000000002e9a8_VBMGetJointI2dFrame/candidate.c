struct vbm_joint_entry {
	char pad_0[0x28];
	unsigned int f_28;
	unsigned int f_2c;
	char pad_30[0x64];
	unsigned char f_64;
	unsigned char f_65;
	unsigned short f_66;
	unsigned int f_68;
	char pad_6c[4];
	unsigned int f_70;
	unsigned int f_74;
};

struct vbm_joint_obj {
	char pad_0[4];
	unsigned int f_4;
	char pad_8[0x28];
	struct vbm_joint_entry *slots;
	char pad_34[0x13c];
	int (*get_frame)(void *out, unsigned int arg1);
};

int VBMGetJointI2dFrame(int joint, struct vbm_joint_entry **out)
{
	void **instance_table;
	struct vbm_joint_obj *obj;
	struct vbm_joint_entry *e;
	unsigned int idx;
	unsigned char type;
	unsigned int i;
	unsigned int *dst;
	unsigned int *src;
	int result;

	instance_table = (void **)0x200000u;
	obj = (struct vbm_joint_obj *)((char *)instance_table[0] + (joint << 2));
	if (obj->slots == 0)
		return -1;

	result = obj->get_frame(&idx, obj->f_4);
	if (result != 0)
		return result;

	e = (struct vbm_joint_entry *)((char *)obj->slots + 0x2b0 + idx * 0xf8);
	*out = e;
	type = e->f_64;
	if (type != 2) {
		e->f_64 = type;
		e->f_65 = e->f_65;
		e->f_70 = e->f_70;
		e->f_74 = e->f_74;
		e->f_66 = e->f_66;
		e->f_68 = e->f_68;
		e->f_28 = e->f_28;
		e->f_2c = e->f_2c;
		return result;
	}

	dst = (unsigned int *)0x201bc0u;
	src = (unsigned int *)e;
	for (i = 0; i < 15; i++) {
		((void **)dst)[0] = src[0];
		((void **)dst)[1] = src[1];
		((void **)dst)[2] = src[2];
		((void **)dst)[3] = src[3];
		dst += 4;
		src += 4;
	}
	((void **)dst)[0] = src[0];
	((void **)dst)[1] = src[1];

	*(unsigned int *)0x201c24u = 2;
	*(unsigned short *)0x201c26u = e->f_66;
	*(unsigned int *)0x201c28u = e->f_68;
	*out = (struct vbm_joint_entry *)0x201bc0u;
	return 0;
}
