// flags: o1
// cAdSnd40 scalar deleting dtor written by hand (vtable 0xAD40D0 slot 7).
extern void *const g_vtAdSnd40[];
struct cAdSnd40d
{
	void *vptr;
	void *Del(unsigned flags);
};
#pragma code_seg(".text$0093FF1B")
void *cAdSnd40d::Del(unsigned flags)
{
	vptr = (void *)g_vtAdSnd40;
	if (flags & 1)
		delete this;
	return this;
}
#pragma code_seg()
