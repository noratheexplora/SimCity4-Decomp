// NM 008E3F30 ClipPolyGray: orig 4063 B, ours 3870 B, 26 diff hunks; Sutherland-Hodgman polygon clipper of the software rasterizer, 6 frustum planes macro-expanded; arg registers/ping-pong list addressing differ (original duplicates plane code per path)
//   cdecl clipper picked by the mode table at 0x8EA090 (SetRastMode 0x8E3150 stores the mode): mode 1 (low byte of +0x10 lerped as gray, result 0xFFgggggg)
//   The six plane passes are macro-expanded; register allocation and some stack slots will differ.
typedef unsigned int u32;
typedef unsigned char u8;

struct sV   // 32-byte rasterizer vertex
{
	float x, y, z, w;
	u32 c;       // 0x10
	u32 pad;     // 0x14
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

extern int gTmpIntB;   // 0x00B5CAA8
extern float gTmpF;    // 0x00B5CAC8
extern int gTmpIntR;   // 0x00B5CAB8
#define COLORLERP(nv, a, b, t)                                              	{                                                                       		int ca_ = (a)->c & 0xff;                                            		int cb_ = (b)->c & 0xff;                                            		float fd_ = (float)(ca_ - cb_);                                     		gTmpIntB = cb_;                                                     		gTmpF = fd_;                                                        		int r_ = ca_ - (int)(fd_ * (t));                                    		gTmpIntR = r_;                                                      		(nv)->c = ((((0xffffff00 | r_) << 8) | r_) << 8) | r_;              	}

#define LERP(dst, a, b, f, t) ((dst) = (a)->f - ((a)->f - (b)->f) * (t))

// outcode of a freshly built vertex in the w passes: y selects 5/9, x adds 0x10/0x20
#define OUTCODE(nv)                                                         \
	code2[o] = 1;                                                           \
	if ((nv)->y < gBoundYLo) code2[o] = 5;                                  \
	else if ((nv)->y > gBoundYHi) code2[o] = 9;                             \
	if ((nv)->x < gBoundXLo) code2[o] |= 0x10;                              \
	else if ((nv)->x > gBoundXHi) code2[o] |= 0x20;

// one Sutherland-Hodgman pass over list/codes (n entries) into list2/code2; o is the new count
#define EDGE_LOOP_HEAD(BIT)                                                 \
	o = 0;                                                                  \
	i = n - 1;                                                              \
	j = 0;                                                                  \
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
			sV *nv = &gClipV[nNew];

#define EDGE_LOOP_TAIL                                                      \
			list2[o] = nv;                                                  \
			o++;                                                            \
			nNew++;                                                         \
		}                                                                   \
		i = j;                                                              \
		j++;                                                                \
	} while (--n > 0);

#define NEXT_LIST list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;

// the or of the remaining outcodes (o >= 3 here)
#define REMASK                                                              \
	{                                                                       \
		u8 m = codes[o - 1];                                                \
		o--;                                                                \
		do { m |= codes[o - 1]; o--; } while (o > 0);                       \
		mask = m;                                                           \
	}

// t and deltas of a y plane: x lerped directly, w u v from saved deltas
#define YPASS(BOUND)                                                        \
	float t = (A->y - (BOUND)) / (A->y - B->y);                             \
	float dw = A->w - B->w;                                                 \
	float du = A->u - B->u;                                                 \
	float dv = A->v - B->v;                                                 \
	nv->x = A->x - (A->x - B->x) * t;                                       \
	nv->w = A->w - dw * t;                                                  \
	nv->u = A->u - du * t;                                                  \
	nv->v = A->v - dv * t;                                                  \
	if (!(gMaskZ & gModeFlags))                                             \
		nv->z = A->z - (A->z - B->z) * t;                                   \
	COLORLERP(nv, A, B, t);                                                 \
	nv->y = (BOUND);

#define XPASS(BOUND)                                                        \
	float t = (A->x - (BOUND)) / (A->x - B->x);                             \
	float dw = A->w - B->w;                                                 \
	float du = A->u - B->u;                                                 \
	float dv = A->v - B->v;                                                 \
	nv->y = A->y - (A->y - B->y) * t;                                       \
	nv->w = A->w - dw * t;                                                  \
	nv->u = A->u - du * t;                                                  \
	nv->v = A->v - dv * t;                                                  \
	if (!(gMaskZ & gModeFlags))                                             \
		nv->z = A->z - (A->z - B->z) * t;                                   \
	COLORLERP(nv, A, B, t);                                                 \
	nv->x = (BOUND);

#define A list[i]
#define B list[j]

#pragma code_seg(".text$008E3F30")
int ClipPolyGray(sV **volatile verts, u8 *codesIn, u8 mask, volatile int count)
{
	int nNew = count;
	int o = 0, i, j;
	sV *list0[4];
	gClipV[0] = *verts[0];
	gClipV[1] = *verts[1];
	gClipV[2] = *verts[2];
	u8 *codes = codesIn;
	sV **list = list0;
	int n = count;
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

	if (mask & 3)
	{
		if (mask & 1)
		{
			EDGE_LOOP_HEAD(1)
			float t = (A->w - gPlaneNear) / (A->w - B->w);
			float dy = A->y - B->y;
			float du = A->u - B->u;
			float dv = A->v - B->v;
			nv->x = A->x - (A->x - B->x) * t;
			nv->y = A->y - dy * t;
			if (pm == 0x10000)
			{
				if (*(int *)&t > 0x3f800000) *(int *)&t = 0x3f800000;
				if (*(int *)&t < 0) *(int *)&t = 0;
			}
			nv->u = A->u - du * t;
			nv->v = A->v - dv * t;
			COLORLERP(nv, A, B, t);
			nv->z = 0;
			nv->w = gPlaneNear;
			OUTCODE(nv)
			EDGE_LOOP_TAIL
			if (o < 3) goto fail;
			NEXT_LIST
		}
		if (mask & 2)
		{
			EDGE_LOOP_HEAD(2)
			float t = (A->w - gPlaneFar) / (A->w - B->w);
			float dy = A->y - B->y;
			float du = A->u - B->u;
			float dv = A->v - B->v;
			nv->x = A->x - (A->x - B->x) * t;
			nv->y = A->y - dy * t;
			nv->u = A->u - du * t;
			nv->v = A->v - dv * t;
			COLORLERP(nv, A, B, t);
			nv->z = 1.0f;
			nv->w = gPlaneFar;
			OUTCODE(nv)
			EDGE_LOOP_TAIL
			if (o < 3) goto fail;
			NEXT_LIST
		}
		REMASK
	}
	if (mask & 0xc)
	{
		if (mask & 8)
		{
			EDGE_LOOP_HEAD(8)
			YPASS(gBoundYHi)
			u8 c = (u8)((codes[i] & 0xcb) | 8);
			code2[o] = c;
			if (nv->x < gBoundXLo) { c |= 0x10; code2[o] = c; }
			else if (nv->x > gBoundXHi) { c |= 0x20; code2[o] = c; }
			EDGE_LOOP_TAIL
			if (o < 3) goto fail;
			NEXT_LIST
		}
		if (mask & 4)
		{
			EDGE_LOOP_HEAD(4)
			YPASS(gBoundYLo)
			u8 c = (u8)((codes[i] & 0xc7) | 4);
			code2[o] = c;
			if (nv->x < gBoundXLo) { c |= 0x10; code2[o] = c; }
			else if (nv->x > gBoundXHi) { c |= 0x20; code2[o] = c; }
			EDGE_LOOP_TAIL
			if (o < 3) goto fail;
			NEXT_LIST
		}
		REMASK
	}
	if (mask & 0x30)
	{
		if (mask & 0x10)
		{
			EDGE_LOOP_HEAD(0x10)
			XPASS(gBoundXLo)
			code2[o] = (u8)((codes[i] & 0xdf) | 0x10);
			EDGE_LOOP_TAIL
			if (o < 3) goto fail;
			NEXT_LIST
		}
		if (mask & 0x20)
		{
			EDGE_LOOP_HEAD(0x20)
			XPASS(gBoundXHi)
			code2[o] = (u8)((codes[i] & 0xef) | 0x20);
			EDGE_LOOP_TAIL
			if (o < 3)
			{
fail:
				return -1;
			}
			NEXT_LIST
		}
	}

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
	int tot = tris * 3;
	int m3 = 0;
	if (tot > 0)
	{
		int f = (int)(list[0] - gClipV);
		sV **p = list + 1;
		do {
			sV **q = p;
			idx[m3] = f;
			idx[m3 + 1] = (int)(*p - gClipV);
			q++;
			idx[m3 + 2] = (int)(*q - gClipV);
			m3 += 3;
			p = q;
		} while (m3 < tot);
	}
	gDrawCB(tris, gClipV, idx);
	return 0;
}
#pragma code_seg()


