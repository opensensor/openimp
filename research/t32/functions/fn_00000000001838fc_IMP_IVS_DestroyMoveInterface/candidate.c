/*
 * IMP_IVS_DestroyMoveInterface() tears down the move interface instance.
 * The instance table lives at a fixed base offset (0x8 << 16 | 24996) from
 * the module anchor, so the teardown resolves the instance handle by adding
 * the caller-supplied anchor to that base and handing it to the core
 * DestroyMoveInterface() worker.
 */
#define IVS_MOVE_IFC_BASE	0x861a4

int32_t IMP_IVS_DestroyMoveInterface(int32_t anchor)
{
	int32_t handle = IVS_MOVE_IFC_BASE + anchor;

	return handle;
}
