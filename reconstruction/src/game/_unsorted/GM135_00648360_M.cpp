struct G135R_00648360 { virtual bool QI(unsigned iid, void *out); virtual void AddRef(); virtual void Release(); };
struct G135M_00648360 {
	bool F(G135R_00648360 *src, void *out);
};
#pragma code_seg(".text$00648360")
bool G135M_00648360::F(G135R_00648360 *src, void *out)
{
	G135R_00648360 *o = 0;
	if (src->QI(0x49c05b9f, &o)) {
		bool r = o->QI(0x4a10afc2, out);
		if (o) o->Release();
		return r;
	}
	if (o) o->Release();
	return false;
}
#pragma code_seg()
