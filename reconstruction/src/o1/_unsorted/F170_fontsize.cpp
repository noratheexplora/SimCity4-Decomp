// flags: o1
// f51: font glyph-size lookup helpers (0x8A8738-0x8A8A8B), names inferred.
struct Rec
{
	char pad0[0x14];
	signed char s14, s15;
	unsigned char u16;
	signed char s17, s18;
	char pad19[0x30 - 0x19];
	unsigned char w;   // +0x30
	unsigned char h;   // +0x31
};
struct TabEnt { char pad[0x18]; unsigned char a, b, ra, rb; char pad2[0x1c - 0x1c]; };
struct Tab { char pad[0xc]; int count; char *ents; };
struct Font
{
	char pad[8];
	int has8;
	char pad2[0x48 - 0xc];
	int count;
	Rec **list;
};
struct Out
{
	char pad0[0xa];
	unsigned short a, b, c, d;
	char pad[0x3c - 0x12];
};
struct Res { int one; unsigned short w4, w6, w8, wa; int i0c, i10; };

#pragma code_seg(".text$008A8738")
static int Closest(Font *f, unsigned short a, unsigned short b)
{
	int best = -1;
	int bestd = 0x7fffffff;
	int i = 0;
	int n = f->count;
	if (n > 0) {
		Rec **p = f->list;
		do {
			Rec *r = *p;
			int dx = r->w - a;
			if (dx < 0) dx = -dx * 4;
			int dy = r->h - b;
			if (dy < 0) dy = -dy * 4;
			int d = dx + dy;
			if (d < bestd) {
				bestd = d;
				best = i;
			}
			i++;
			p++;
		} while (i < n);
	}
	return best;
}
#pragma code_seg(".text$008A88C9")
static int Scale(short a, unsigned short b, unsigned short c)
{
	if (c != b)
		return (a * b + (c >> 1)) / c;
	return a;
}
#pragma code_seg()

// Anchor: keeps the file-static helpers referenced (their real callers Find/Metrics are near misses).
template<int N> struct cF170FontAnchor
{
	static __declspec(noinline) int Run(Font *f, unsigned short a, unsigned short b, short s)
	{
		return Closest(f, a, b) + Scale(s, a, b);
	}
};
template struct cF170FontAnchor<0>;
