struct G20V12 { char d[12]; void F0051fe90(const G20V12 *s); };
struct G20Cam { char pad[0x14]; unsigned char f; int a, b, c, d; char pad2[0x17c - 0x28]; int n; void SetSub(int a, int b, int c, int d); };
#pragma code_seg(".text$006774E0")
G20V12 *G20Construct(G20V12 *first, G20V12 *last, G20V12 *dst)
{
	G20V12 *cur = dst;
	for (; first != last; ++first, ++cur)
		if (cur)
			cur->F0051fe90(first);
	return cur;
}
#pragma code_seg()
