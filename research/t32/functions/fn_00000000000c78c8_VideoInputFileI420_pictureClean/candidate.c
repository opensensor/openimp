/*
 * VideoInputFileI420_pictureClean - retire a decoded picture from an I420
 * video input file.
 *
 * The I420 input path does not own the plane buffers of a decoded picture;
 * they stay owned by the input file/demuxer, so retiring a picture has
 * nothing to release and the routine is an empty leaf (jr ra with a nop
 * delay slot, no stack frame, no $v0 setup).
 */
void VideoInputFileI420_pictureClean(void *picture, int width, int height)
{
	(void)picture;
	(void)width;
	(void)height;

	return;
}
