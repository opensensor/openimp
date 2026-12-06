void CKWorkBond_disableBond(void *bond)
{
	*((unsigned char *)bond + 0xc) = 0;
}
