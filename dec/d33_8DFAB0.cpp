// Per-byte multiplicative blend of a packed colour word (in place) with a colour argument (/O2).
// Names inferred.
typedef unsigned int u32;

#pragma code_seg(".text$008DFAB0")
void Blend4Byte(u32 *p, u32 c)
{
	u32 v = *p;
	u32 p0 = ((c & 0xff) + 1) * (v & 0xff);
	c >>= 8;
	v >>= 8;
	u32 p1 = ((c & 0xff) + 1) * (v & 0xff);
	c >>= 8;
	v >>= 8;
	u32 r = (p0 >> 8) | (p1 & 0xff00);
	u32 p2 = ((c & 0xff) + 1) * (v & 0xff);
	u32 p3 = (((c >> 8) & 0xff) + 1) * ((v >> 8) & 0xff);
	r |= (p2 & 0xff00) << 8;
	r |= (p3 & 0xffffff00) << 16;
	*p = r;
}
#pragma code_seg()
