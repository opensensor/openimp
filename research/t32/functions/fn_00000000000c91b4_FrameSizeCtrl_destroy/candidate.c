/*
 * FrameSizeCtrl_destroy - release a frame size control object.
 *
 * The frame size control structure holds no dynamically allocated members,
 * so destroying it requires no work: the caller is responsible for the
 * storage of the structure itself.
 */
void FrameSizeCtrl_destroy(void *frame_size_ctrl)
{
	(void)frame_size_ctrl;
}
