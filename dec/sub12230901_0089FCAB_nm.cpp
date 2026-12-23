// flags: o1
// ExecuteT1 (T2K t1.c): Type 1 charstring interpreter. Numbers are pushed on
// the operand stack; operators build the outline (Zone_Add starts a contour,
// AddPt adds points, Zone_Close ends it), record the stem hints (hstem/vstem,
// hstem3/vstem3) in the hint cache, call subroutines recursively, and handle
// the OtherSubrs (flex, hint replacement, multiple-master blends) and seac.
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
void *tsi_AllocMem(tsiMemObject *t, unsigned int size);              // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *old, unsigned int size); // 0x0089A714

struct GlyphClass
{
	tsiMemObject *mem;      // +0x0
	char pad_0x4[0x36 - 0x4];
	short contourCount;     // +0x36
	short pointCount;       // +0x38
	char pad_0x3a[0x44 - 0x3a];
	short *x;               // +0x44
	short *y;               // +0x48
	char pad_0x4c[0x58 - 0x4c];
	ushort *componentData;  // +0x58
	int componentSize;      // +0x5c
	int componentSizeMax;   // +0x60
};

struct T1Class
{
	tsiMemObject *mem;      // +0x0
	char pad_0x4[0x18 - 0x4];
	int x, y;               // +0x18, +0x1c  current point between subroutine calls
	int flexOn;             // +0x20
	int flexCount;          // +0x24
	short lenIV;            // +0x28
	char pad_0x2a[0x30 - 0x2a];
	short numCharStrings;   // +0x30
	char pad_0x32[0x38 - 0x32];
	ushort *charCodes;      // +0x38
	char pad_0x3c[0x40 - 0x3c];
	short numSubrs;         // +0x40
	char pad_0x42[2];
	uchar **subrs;          // +0x44
	short gNumStackValues;  // +0x48
	char pad_0x4a[2];
	int gStackValues[32];   // +0x4c
	int numMasters;         // +0xcc
	char pad_0xd0[0xd8 - 0xd0];
	int weightVector[61];   // +0xd8
	GlyphClass *glyph;      // +0x1cc
	int lsbx, lsby;         // +0x1d0, +0x1d4
	int awx, awy;           // +0x1d8, +0x1dc
};

struct ShortArr
{
	short *p;
	short cap;
	short count;
};

struct T1HintRec       // the hint cache (T1Cache)
{
	tsiMemObject *mem;      // +0x0
	char pad_0x4[0x2c0 - 0x4];
	ShortArr xPoint;        // +0x2c0  point index at which each vstem edge was given
	ShortArr yPoint;        // +0x2c8
	char pad_0x2d0[0x2e0 - 0x2d0];
	ShortArr xEdge;         // +0x2e0  vstem edges
	ShortArr yEdge;         // +0x2e8  hstem edges
};

extern "C" void Zone_Add(GlyphClass *g, int x, int y);        // 0x008A2DDA
extern "C" void Zone_Close(GlyphClass *g);                    // 0x008A2806
extern "C" void Zone_Free(GlyphClass *g);                     // 0x008A2C7D
void AddPt(GlyphClass *g, short x, short y, uchar onCurve);   // 0x008A2CFB
extern "C" long FixMul16(long a, long b);                     // 0x008A1C52
short __fastcall T1ParseBack(const uchar *p);                 // 0x0089F861 (file-static, ecx)
GlyphClass *T1_GetGlyph(T1Class *t, ushort idx, void *aw, short *dummy, long work, long limit);   // 0x008A0B02

#pragma code_seg(".text$0089FCAB")
static __declspec(noinline) short T1FindCode(T1Class *t, ushort code)
{
	int n = t->numCharStrings;
	ushort *codes = t->charCodes;
	int i;
	for (i = 0; i < n; i++)
		if (codes[i] == code)
			break;
	return (short)i;
}

// grow the edge and point arrays of one direction
#define HINT_GROW(E, P) \
	{ \
		hr->E.cap = (short)((ushort)hr->E.cap + 20); \
		hr->E.p = (short *)tsi_ReAllocMem(hr->mem, hr->E.p, hr->E.cap * sizeof(short)); \
		hr->P.cap += 20; \
		hr->P.p = (short *)tsi_ReAllocMem(hr->mem, hr->P.p, hr->P.cap * sizeof(short)); \
	}

// one stem: two sorted edges, each tagged with the current point count
#define HINT_STEM(E, P, pos, width, lsb) \
	hr->E.p[hr->E.count] = (short)(pos); \
	hr->E.p[hr->E.count] += (short)(lsb); \
	hr->P.p[hr->E.count] = t->glyph->pointCount; \
	hr->E.count++; \
	hr->E.p[hr->E.count] = (short)(hr->E.p[hr->E.count - 1] + (short)(width)); \
	hr->P.p[hr->E.count] = t->glyph->pointCount; \
	if (hr->E.p[hr->E.count] < hr->E.p[hr->E.count - 1]) \
	{ \
		short tmp = hr->E.p[hr->E.count - 1]; \
		hr->E.p[hr->E.count - 1] = hr->E.p[hr->E.count]; \
		hr->E.p[hr->E.count] = tmp; \
	} \
	hr->E.count++

#define HINT_STEM3(E, P, lsb) \
	if (hr) \
	{ \
		int k; \
		int *v; \
		if (hr->E.count + 6 >= hr->E.cap) \
			HINT_GROW(E, P) \
		v = &t->gStackValues[1]; \
		for (k = 3; k > 0; k--) \
		{ \
			HINT_STEM(E, P, v[-1], v[0], lsb); \
			v += 2; \
		} \
	}

#pragma code_seg(".text$0089FCCE")
void ExecuteT1(T1Class *t, uchar *data, int length, int depth, T1HintRec *hr, int flexLimit)
{
	int pos = 0;
	int x = t->x;
	int y = t->y;
	int b;

	while (pos < length)
	{
		b = data[pos++];
		if (b < 32)
		{
			switch (b)
			{
			case 1:     // hstem
				if (hr)
				{
					if (hr->yEdge.count + 2 >= hr->yEdge.cap)
						HINT_GROW(yEdge, yPoint)
					HINT_STEM(yEdge, yPoint, t->gStackValues[0], t->gStackValues[1], t->lsby);
				}
				t->gNumStackValues = 0;
				break;
			case 3:     // vstem
				if (hr)
				{
					if (hr->xEdge.count + 2 >= hr->xEdge.cap)
						HINT_GROW(xEdge, xPoint)
					HINT_STEM(xEdge, xPoint, t->gStackValues[0], t->gStackValues[1], t->lsbx);
				}
				t->gNumStackValues = 0;
				break;
			case 4:     // vmoveto
				y += t->gStackValues[0];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					Zone_Close(t->glyph);
				break;
			case 5:     // rlineto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				y += t->gStackValues[1];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 6:     // hlineto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 7:     // vlineto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 8:     // rrcurveto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[1];
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[3];
				x += t->gStackValues[2];
				AddPt(t->glyph, (short)x, (short)y, 0);
				x += t->gStackValues[4];
				y += t->gStackValues[5];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 9:     // closepath
				Zone_Close(t->glyph);
				t->gNumStackValues = 0;
				break;
			case 10:    // callsubr
			{
				int idx = t->gStackValues[--t->gNumStackValues];
				if (idx >= 0 && idx < t->numSubrs)
				{
					uchar **subr = &t->subrs[idx];
					int len = T1ParseBack(*subr - 5);
					len -= t->lenIV;
					if (len > 0 && depth < 10)
					{
						t->y = y;
						t->x = x;
						ExecuteT1(t, *subr + t->lenIV, len, depth + 1, hr, flexLimit);
						x = t->x;
						y = t->y;
					}
				}
				break;
			}
			case 11:    // return
				t->x = x;
				t->y = y;
				return;
			case 12:    // escape
				b = data[pos++];
				switch (b)
				{
				case 0:     // dotsection
					t->gNumStackValues = 0;
					break;
				case 1:     // vstem3
					HINT_STEM3(xEdge, xPoint, t->lsbx);
					t->gNumStackValues = 0;
					break;
				case 2:     // hstem3
					HINT_STEM3(yEdge, yPoint, t->lsby);
					t->gNumStackValues = 0;
					break;
				case 6:     // seac
				{
					GlyphClass *glyph = t->glyph;
					int adx = t->gStackValues[1];
					int ady = t->gStackValues[2];
					short accent = T1FindCode(t, (ushort)t->gStackValues[4]);
					short base = T1FindCode(t, (ushort)t->gStackValues[3]);
					int lsbDiff = 0;
					short aw;
					short dummy;
					GlyphClass *g;
					if ((ushort)accent < t->numCharStrings)
					{
						g = T1_GetGlyph(t, accent, &aw, &dummy, 0, -1);
						if (g)
						{
							lsbDiff = t->lsbx;
							Zone_Free(g);
						}
					}
					if ((ushort)base < t->numCharStrings)
					{
						g = T1_GetGlyph(t, base, &aw, &dummy, 0, -1);
						if (g)
						{
							lsbDiff -= t->lsbx;
							Zone_Free(g);
						}
					}
					t->glyph = glyph;
					glyph->componentSizeMax = 64;
					glyph->componentData = (ushort *)tsi_AllocMem(t->mem, 64 * sizeof(ushort));
					glyph->componentSize = 0;
					glyph->componentData[glyph->componentSize++] = 0x27;
					glyph->componentData[glyph->componentSize++] = base;
					glyph->componentData[glyph->componentSize++] = 0;
					glyph->componentData[glyph->componentSize++] = 0;
					glyph->componentData[glyph->componentSize++] = 7;
					glyph->componentData[glyph->componentSize++] = accent;
					glyph->componentData[glyph->componentSize++] = (ushort)(adx - lsbDiff);
					glyph->componentData[glyph->componentSize++] = (ushort)ady;
					glyph->contourCount = -1;
					t->gNumStackValues = 0;
					break;
				}
				case 7:     // sbw
					x = t->gStackValues[0];
					y = t->gStackValues[1];
					t->lsby = y;
					t->awx = t->gStackValues[2];
					t->lsbx = x;
					t->awy = t->gStackValues[3];
					t->gNumStackValues = 0;
					break;
				case 12:    // div
				{
					int *p = &t->gStackValues[t->gNumStackValues - 2];
					*p = *p / t->gStackValues[t->gNumStackValues - 1];
					t->gNumStackValues--;
					break;
				}
				case 16:    // callothersubr
				{
					int othersubr = t->gStackValues[--t->gNumStackValues];
					int nargs = t->gStackValues[--t->gNumStackValues];
					switch (othersubr)
					{
					case 0:     // end flex
						t->flexOn = 0;
						t->gNumStackValues -= 2;
						if (flexLimit < t->gStackValues[0] && hr)
						{
							GlyphClass *g = t->glyph;
							int px = g->x[g->pointCount - 1];
							int py = g->y[g->pointCount - 1];
							g->pointCount = (short)((ushort)g->pointCount - 6);
							AddPt(t->glyph, (short)px, (short)py, 1);
						}
						break;
					case 1:     // start flex
						t->flexCount = 0;
						t->flexOn = 1;
						Zone_Add(t->glyph, x, y);
						break;
					case 2:     // flex point
						if (t->flexOn)
						{
							switch (t->flexCount)
							{
							case 1:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 2:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 3:
								AddPt(t->glyph, (short)x, (short)y, 1);
								break;
							case 4:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 5:
								AddPt(t->glyph, (short)x, (short)y, 0);
								break;
							case 6:
								AddPt(t->glyph, (short)x, (short)y, 1);
								break;
							}
							t->flexCount++;
						}
						break;
					case 3:     // hint replacement
						if (hr)
						{
							short n = t->glyph->pointCount;
							if (n == hr->yPoint.p[hr->yEdge.count - 1] || n == hr->xPoint.p[hr->xEdge.count - 1])
							{
								int i = hr->xEdge.count - 1;
								while (hr->xPoint.p[i] == t->glyph->pointCount && i > 0)
									i--;
								if (i > 0)
									hr->xEdge.count = (short)(i + 1);
								else
									hr->xEdge.count = 0;
								i = hr->yEdge.count - 1;
								while (hr->yPoint.p[i] == t->glyph->pointCount && i > 0)
									i--;
								if (i > 0)
									hr->yEdge.count = (short)(i + 1);
								else
									hr->yEdge.count = 0;
							}
						}
						t->gNumStackValues -= (short)nargs;
						break;
					case 12:
					case 13:
						t->gNumStackValues = 0;
						break;
					case 14:
					case 15:
					case 16:
					case 17:
					case 18:    // multiple-master blend
					{
						int count = othersubr == 18 ? 6 : othersubr - 13;
						int *delta;
						int j;
						t->gNumStackValues -= (short)((ushort)t->numMasters * count);
						delta = &t->gStackValues[t->gNumStackValues + count];
						for (j = count; j > 0; j--)
						{
							int v = t->gStackValues[t->gNumStackValues];
							int k;
							for (k = 1; k < t->numMasters; k++)
							{
								v += FixMul16(*delta, t->weightVector[k - 1]);
								delta++;
							}
							t->gStackValues[t->gNumStackValues] = v;
							t->gNumStackValues++;
						}
						t->gNumStackValues -= (short)count;
						break;
					}
					default:
						t->gNumStackValues -= (short)nargs;
						break;
					}
					if (t->gNumStackValues < 0)
						t->gNumStackValues = 0;
					break;
				}
				case 17:    // pop
					t->gNumStackValues++;
					break;
				case 33:    // setcurrentpoint
					Zone_Add(t->glyph, x, y);
					t->gNumStackValues = 0;
					break;
				}
				break;
			case 13:    // hsbw
				x = t->gStackValues[0];
				y = 0;
				t->lsbx = x;
				t->lsby = 0;
				t->awx = t->gStackValues[1];
				t->awy = 0;
				t->gNumStackValues = 0;
				break;
			case 14:    // endchar
				t->gNumStackValues = 0;
				break;
			case 21:    // rmoveto
				x += t->gStackValues[0];
				y += t->gStackValues[1];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					Zone_Close(t->glyph);
				break;
			case 22:    // hmoveto
				x += t->gStackValues[0];
				t->gNumStackValues = 0;
				if (t->flexOn == 0)
					Zone_Close(t->glyph);
				break;
			case 30:    // vhcurveto
				Zone_Add(t->glyph, x, y);
				y += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[2];
				x += t->gStackValues[1];
				AddPt(t->glyph, (short)x, (short)y, 0);
				x += t->gStackValues[3];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			case 31:    // hvcurveto
				Zone_Add(t->glyph, x, y);
				x += t->gStackValues[0];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[2];
				x += t->gStackValues[1];
				AddPt(t->glyph, (short)x, (short)y, 0);
				y += t->gStackValues[3];
				AddPt(t->glyph, (short)x, (short)y, 1);
				t->gNumStackValues = 0;
				break;
			}
		}
		else
		{
			if (b <= 246)
				b -= 139;
			else if (b <= 250)
				b = (b << 8) + data[pos++] - 0xf694;
			else if (b <= 254)
				b = 0xfa94 - (b << 8) - data[pos++];
			else
			{
				b = data[pos++];
				b = (b << 8) | data[pos++];
				b = (b << 8) | data[pos++];
				b = (b << 8) | data[pos++];
			}
			if (t->gNumStackValues < 32)
			{
				t->gStackValues[t->gNumStackValues] = b;
				t->gNumStackValues++;
			}
		}
	}
	t->x = x;
	t->y = y;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0089FCAB 0089FCCE
