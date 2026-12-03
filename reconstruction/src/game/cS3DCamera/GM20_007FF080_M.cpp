struct G20V12 { char d[12]; void F0051fe90(const G20V12 *s); };
struct G20Cam { char pad[0x14]; unsigned char f; int a, b, c, d; char pad2[0x17c - 0x28]; int n; void SetSub(int a, int b, int c, int d); };
#pragma code_seg(".text$007FF080")
void G20Cam::SetSub(int a_, int b_, int c_, int d_)
{
	a = a_; b = b_; c = c_; d = d_; f = 1; n++;
}
#pragma code_seg()
