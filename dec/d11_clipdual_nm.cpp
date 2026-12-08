// NM 008E8610 ClipPolyDual: orig 6783 B, ours 6270 B, 28 diff hunks; Sutherland-Hodgman polygon clipper of the software rasterizer, 6 frustum planes macro-expanded; arg registers/ping-pong list addressing differ (original duplicates plane code per path)
//   cdecl clipper picked by the mode table at 0x8EA090 (SetRastMode 0x8E3150 stores the mode): mode 6 (two ARGB colours at +0x10 and +0x14 lerped per channel)
//   The six plane passes are macro-expanded; register allocation and some stack slots will differ.
typedef unsigned int u32;
typedef unsigned char u8;

struct sV   // 32-byte rasterizer vertex
{
	float x, y, z, w;
	u32 c;       // 0x10
	u32 c2;      // 0x14
	float u, v;  // 0x18, 0x1C
};

extern sV gClipV[];           // 0x00B5EAB0 pool: 4 input vertices then clip results
extern sV *gListA[];          // 0x00B5F730 pointer list
extern u8 gCodeA[];           // 0x00B5EA48 outcode list
extern float gPlaneNear;      // 0x00B5CAFC
extern float gPlaneFar;       // 0x00B5CB00
extern float gBoundYLo;       // 0x00B603C8
extern float gBoundYHi;       // 0x00B1612C
extern float gBoundXLo;       // 0x00B603C4
extern float gBoundXHi;       // 0x00B16128
extern float gZBias;          // 0x00B603CC
extern float gZScale;         // 0x00B603D0
extern u32 gModeFlags;        // 0x00B603D4
extern u32 gMaskPersp;        // 0x00B16118
extern u32 gMaskZ;            // 0x00B1611C
extern void (*gDrawCB)(int, sV *, int *);   // 0x00B603BC
extern const float gOne;      // 0x00A81228

extern int gB0, gB1, gB2, gB3;   // 0x00B5CAA8, AC, B0, B4
extern int gR0, gR1, gR2, gR3;   // 0x00B5CAB8, BC, C0, C4
extern float gD0, gD1, gD2, gD3; // 0x00B5CAC8, CC, D0, D4
#define CH(v, sh) ((int)(((v) >> (sh)) & 0xff))
#define COLORLERP(nv, a, b, t)                                              	{                                                                       		int a3_ = CH((a)->c, 24), a2_ = CH((a)->c, 16), a1_ = CH((a)->c, 8), a0_ = CH((a)->c, 0); 		int r3_ = a3_ - (int)((float)(a3_ - CH((b)->c, 24)) * (t));         		int r1_ = a1_ - (int)((float)(a1_ - CH((b)->c, 8)) * (t));          		int r2_ = a2_ - (int)((float)(a2_ - CH((b)->c, 16)) * (t));         		int r0_ = a0_ - (int)((float)(a0_ - CH((b)->c, 0)) * (t));          		(nv)->c = ((u32)r3_ << 24) | (r1_ << 8) | (r2_ << 16) | r0_;        		gR1 = CH((a)->c2, 8);                                               		gR2 = CH((a)->c2, 16);                                              		int s3_ = CH((a)->c2, 24);                                          		gB0 = CH((b)->c2, 0);                                               		gB1 = CH((b)->c2, 8);                                               		gB2 = CH((b)->c2, 16);                                              		gB3 = CH((b)->c2, 24);                                              		gR0 = CH((a)->c2, 0);                                               		gD3 = (float)(s3_ - gB3);                                           		gD2 = (float)(gR2 - gB2);                                           		gD1 = (float)(gR1 - gB1);                                           		gD0 = (float)(gR0 - gB0);                                           		gR3 = s3_ - (int)(gD3 * (t));                                       		gR2 = gR2 - (int)(gD2 * (t));                                       		gR1 = gR1 - (int)(gD1 * (t));                                       		gR0 = gR0 - (int)(gD0 * (t));                                       		(nv)->c2 = (((((u32)gR3 << 8) | gR2) << 8) | gR1) << 8 | gR0;       	}

#define LERP(dst, a, b, f, t) ((dst) = (a)->f - ((a)->f - (b)->f) * (t))

// outcode of a freshly built vertex: y bounds select 4/8, x bounds 0x10/0x20, always |1 in the first two planes
#define OUTCODE(nv, base)                                                   \
	{                                                                       \
		u8 cc = (base);                                                     \
		if ((nv)->y < gBoundYLo) cc = (u8)(cc | 4);                          \
		else if ((nv)->y > gBoundYHi) cc = (u8)(cc | 8);                     \
		if ((nv)->x < gBoundXLo) cc = (u8)(cc | 0x10);                       \
		else if ((nv)->x > gBoundXHi) cc = (u8)(cc | 0x20);                  \
		(code2)[o] = cc;                                                    \
	}

// one Sutherland-Hodgman pass over list L1/C1 (n entries) into L2/C2; returns new count
#define EDGE_LOOP_HEAD(BIT)                                                 \
	int o = 0;                                                              \
	int i = n - 1;                                                          \
	int j = 0;                                                              \
	int cnt = n;                                                            \
	do                                                                      \
	{                                                                       \
		if (!(codes[i] & (BIT)))                                            \
		{                                                                   \
			list2[o] = list[i];                                             \
			code2[o] = codes[i];                                            \
			o++;                                                            \
		}                                                                   \
		if ((codes[j] ^ codes[i]) & (BIT))                                  \
		{                                                                   \
			sV *a = list[i];                                                \
			sV *b = list[j];                                                \
			sV *nv = &gClipV[nNew];

#define EDGE_LOOP_TAIL                                                      \
			list2[o] = nv;                                                  \
			o++;                                                            \
			nNew++;                                                         \
		}                                                                   \
		i = j;                                                              \
		j++;                                                                \
	} while (--cnt > 0);

#pragma code_seg(".text$008E8610")
int ClipPolyDual(sV **volatile verts, u8 *codesIn, u8 mask, volatile int count)
{
	int nNew = count;
	sV *list0[4];
	gClipV[0] = *verts[0];
	gClipV[1] = *verts[1];
	gClipV[2] = *verts[2];
	u32 pm = gModeFlags & gMaskPersp;
	list0[0] = &gClipV[0];
	list0[1] = &gClipV[1];
	list0[2] = &gClipV[2];
	list0[3] = &gClipV[3];
	if (pm != 0x10000)
	{
		gClipV[0].u *= gClipV[0].w;
		gClipV[0].v *= gClipV[0].w;
		gClipV[1].u *= gClipV[1].w;
		gClipV[1].v *= gClipV[1].w;
		gClipV[2].u *= gClipV[2].w;
		gClipV[2].v *= gClipV[2].w;
	}
	if (count == 4)
	{
		gClipV[3] = *verts[3];
		if (pm != 0x10000)
		{
			gClipV[3].u *= gClipV[3].w;
			gClipV[3].v *= gClipV[3].w;
		}
	}
	u8 *code2 = gCodeA;
	sV **list2 = gListA;
	sV **list = list0;
	u8 *codes = codesIn;
	int n = count;

	if (mask & 3)
	{
		if (mask & 1)
		{
			EDGE_LOOP_HEAD(1)
			float t = (a->w - gPlaneNear) / (a->w - b->w);
			if (pm == 0x10000)
			{
				if (t > 1.0f) t = 1.0f;
				if (t < 0.0f) t = 0.0f;
			}
			LERP(nv->x, a, b, x, t);
			LERP(nv->y, a, b, y, t);
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			nv->z = 0;
			nv->w = gPlaneNear;
			COLORLERP(nv, a, b, t);
			OUTCODE(nv, 1)
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 2)
		{
			EDGE_LOOP_HEAD(2)
			float t = (a->w - gPlaneFar) / (a->w - b->w);
			LERP(nv->x, a, b, x, t);
			LERP(nv->y, a, b, y, t);
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			nv->z = 1.0f;
			nv->w = gPlaneFar;
			COLORLERP(nv, a, b, t);
			OUTCODE(nv, 1)
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		mask = codes[n - 1];
		for (int k = n - 1; k > 0; k--)
			mask |= codes[k - 1];
	}
	if (mask & 0xc)
	{
		if (mask & 8)
		{
			EDGE_LOOP_HEAD(8)
			float t = (a->y - gBoundYHi) / (a->y - b->y);
			LERP(nv->x, a, b, x, t);
			nv->w = a->w - (a->w - b->w) * t;
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			if (!(gMaskZ & gModeFlags))
				nv->z = a->z - (a->z - b->z) * t;
			COLORLERP(nv, a, b, t);
			nv->y = gBoundYHi;
						code2[o] = (u8)((codes[i] & 0xcb) | 8);
			if (nv->x < gBoundXLo) code2[o] |= 0x10;
			else if (nv->x > gBoundXHi) code2[o] |= 0x20;
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 4)
		{
			EDGE_LOOP_HEAD(4)
			float t = (a->y - gBoundYLo) / (a->y - b->y);
			LERP(nv->x, a, b, x, t);
			nv->w = a->w - (a->w - b->w) * t;
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			if (!(gMaskZ & gModeFlags))
				nv->z = a->z - (a->z - b->z) * t;
			COLORLERP(nv, a, b, t);
			nv->y = gBoundYLo;
			code2[o] = (u8)((codes[i] & 0xc7) | 4);
			if (nv->x < gBoundXLo) code2[o] |= 0x10;
			else if (nv->x > gBoundXHi) code2[o] |= 0x20;
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		mask = codes[n - 1];
		for (int k = n - 1; k > 0; k--)
			mask |= codes[k - 1];
	}
	if (mask & 0x30)
	{
		if (mask & 0x10)
		{
			EDGE_LOOP_HEAD(0x10)
			float t = (a->x - gBoundXLo) / (a->x - b->x);
			nv->y = a->y - (a->y - b->y) * t;
			nv->w = a->w - (a->w - b->w) * t;
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			if (!(gMaskZ & gModeFlags))
				nv->z = a->z - (a->z - b->z) * t;
			COLORLERP(nv, a, b, t);
			nv->x = gBoundXLo;
			code2[o] = (u8)((codes[i] & 0xdf) | 0x10);
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 0x20)
		{
			EDGE_LOOP_HEAD(0x20)
			float t = (a->x - gBoundXHi) / (a->x - b->x);
			nv->y = a->y - (a->y - b->y) * t;
			nv->w = a->w - (a->w - b->w) * t;
			nv->u = a->u - (a->u - b->u) * t;
			nv->v = a->v - (a->v - b->v) * t;
			if (!(gMaskZ & gModeFlags))
				nv->z = a->z - (a->z - b->z) * t;
			COLORLERP(nv, a, b, t);
			nv->x = gBoundXHi;
			code2[o] = (u8)((codes[i] & 0xef) | 0x20);
			EDGE_LOOP_TAIL
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
	}
	if (n < 3)
		return -1;

	for (int k = 0; k < n; k++)
	{
		float inv = gOne / list[k]->w;
		if ((gModeFlags & gMaskPersp) != 0x10000)
		{
			list[k]->u *= inv;
			list[k]->v *= inv;
		}
		if ((gMaskZ & gModeFlags) == 1)
			list[k]->z = (inv - gZBias) * gZScale;
	}
	int idx[30];
	int tris = n - 2;
	for (int k = 0, j = 0; j < tris * 3; j += 3, k++)
	{
		idx[j] = (int)(list[0] - gClipV);
		idx[j + 1] = (int)(list[k + 1] - gClipV);
		idx[j + 2] = (int)(list[k + 2] - gClipV);
	}
	gDrawCB(tris, gClipV, idx);
	return 0;
}
#pragma code_seg()
