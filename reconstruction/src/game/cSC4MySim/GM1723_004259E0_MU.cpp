struct VK3_004259E0 { virtual void s00_004259E0(); virtual void s01_004259E0(); virtual void s02_004259E0(); virtual int s03(); virtual void s04_004259E0(); virtual void s05_004259E0(); virtual void s06_004259E0(); virtual void s07_004259E0(); virtual void s08_004259E0(); virtual void s09_004259E0(); virtual void s10_004259E0(); virtual void s11_004259E0(); virtual void s12_004259E0(); virtual void s13_004259E0(); virtual void s14_004259E0(); virtual void s15_004259E0(); virtual void s16_004259E0(); virtual void s17_004259E0(); virtual int s18(); };
struct MN_004259E0 { char pad[0x245]; bool on; char pad2[2]; VK3_004259E0 *v; bool Fn4259E0(int *p); };
#pragma code_seg(".text$004259E0")
bool MN_004259E0::Fn4259E0(int *p)
{
	VK3_004259E0 *w = v;
	if (w && on)
	{
		int a = *p;
		if (a == w->s03())
			return true;
		VK3_004259E0 *x = v;
		int b = *p;
		if (b == x->s18())
			return true;
	}
	return false;
}
#pragma code_seg()
