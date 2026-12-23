// ClipPolyDual: Sutherland-Hodgman polygon clipper of the software rasterizer (mode 6:
// two ARGB colours at +0x10 and +0x14 interpolated per channel). Six plane passes over ping-pong vertex lists.
typedef unsigned int u32;
typedef unsigned char u8;

struct sV   // 32-byte rasterizer vertex
{
	float x, y, z, w;
	union
	{
		u32 c;   // 0x10
		u8 cb[4];
	};
	union
	{
		u32 c2;  // 0x14
		u8 cb2[4];
	};
	float u, v;  // 0x18, 0x1C
};

typedef void (__stdcall *DrawFn)(int tris, sV *base, int *indices);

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
extern DrawFn gDrawCB;        // 0x00B603BC
extern const float gOne;      // 0x00A81228
extern int gChB0, gChB1, gChB2, gChB3;      // 0x00B5CAA8.. (second vertex channels)
extern int gChR0, gChR1, gChR2, gChR3;      // 0x00B5CAB8.. (results)
extern float gChD0, gChD1, gChD2, gChD3;    // 0x00B5CAC8.. (differences)

#define FBITS(f) (*(int *)&(f))

#pragma code_seg(".text$008E8610")
#define NEARC1 nv->c = C1EXPR(a0);
#define FARC1 nv->c = C1EXPR(gChR0);
#define C1EXPR(r0) ((a->cb[3] - (int)((float)(a->cb[3] - b->cb[3]) * t)) << 24) | ((gChR1 - (int)((float)(gChR1 - b->cb[1]) * t)) << 8) | ((gChR2 - (int)((float)(gChR2 - b->cb[2]) * t)) << 16) | (r0 - (int)((float)(r0 - (int)(b->c & 0xff)) * t))
int ClipPolyDual(sV **verts, u8 *codesIn, u8 mask, int count)
{
	int n = count;
	int nNew = count;
	sV *list0[4];
	int idx[30];
	gClipV[0] = *verts[0];
	gClipV[1] = *verts[1];
	gClipV[2] = *verts[2];
	u32 pm = gModeFlags & gMaskPersp;
	int o = 0;
	sV **list = list0;
	list0[0] = &gClipV[0];
	list0[1] = &gClipV[1];
	list0[2] = &gClipV[2];
	list0[3] = &gClipV[3];
	if (pm != 0x10000)
	{
		gClipV[0].u = gClipV[0].w * gClipV[0].u;
		gClipV[0].v = gClipV[0].v * gClipV[0].w;
		gClipV[1].u = gClipV[1].w * gClipV[1].u;
		gClipV[1].v = gClipV[1].v * gClipV[1].w;
		gClipV[2].u = gClipV[2].w * gClipV[2].u;
		gClipV[2].v = gClipV[2].v * gClipV[2].w;
	}
	if (count == 4)
	{
		gClipV[3] = *verts[3];
		if (pm != 0x10000)
		{
			gClipV[3].u = gClipV[3].w * gClipV[3].u;
			gClipV[3].v = gClipV[3].v * gClipV[3].w;
		}
	}
	u8 *codes = codesIn;
	sV **list2 = gListA;
	u8 *code2 = gCodeA;

	if (mask & 3)
	{
		if (mask & 1)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 1))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 1)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->w - gPlaneNear) / (list[i]->w - list[j]->w);
					float dy = list[i]->y - list[j]->y;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->x = list[i]->x - (list[i]->x - list[j]->x) * t;
					nv->y = list[i]->y - dy * t;
					if (pm == 0x10000)
					{
						if (FBITS(t) > 0x3f800000) t = 1.0f;
						if (FBITS(t) & 0x80000000) t = 0.0f;
					}
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb[1];
						int a3 = a->cb[3];
						int a0 = a->c & 0xff;
						gChR2 = a->cb[2];
NEARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->w = gPlaneNear;
					nv->z = 0.0f;
					code2[o] = 1;
					if (nv->y < gBoundYLo) code2[o] |= 4;
					else if (nv->y > gBoundYHi) code2[o] |= 8;
					if (nv->x < gBoundXLo) code2[o] |= 0x10;
					else if (nv->x > gBoundXHi) code2[o] |= 0x20;
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 2)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 2))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 2)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->w - gPlaneFar) / (list[i]->w - list[j]->w);
					float dy = list[i]->y - list[j]->y;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->x = list[i]->x - (list[i]->x - list[j]->x) * t;
					nv->y = list[i]->y - dy * t;
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR0 = a->c & 0xff;
						int a3 = a->cb[3];
						gChR2 = a->cb[2];
						gChR1 = a->cb[1];
FARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->w = gPlaneFar;
					nv->z = 1.0f;
					code2[o] = 1;
					if (nv->y < gBoundYLo) code2[o] |= 4;
					else if (nv->y > gBoundYHi) code2[o] |= 8;
					if (nv->x < gBoundXLo) code2[o] |= 0x10;
					else if (nv->x > gBoundXHi) code2[o] |= 0x20;
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		int k = n - 1;
		mask = codes[k];
		do
		{
			mask |= codes[k - 1];
		} while (--k > 0);
	}
	if (mask & 0xc)
	{
		if (mask & 8)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 8))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 8)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->y - gBoundYHi) / (list[i]->y - list[j]->y);
					float dw = list[i]->w - list[j]->w;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->x = list[i]->x - (list[i]->x - list[j]->x) * t;
					nv->w = list[i]->w - dw * t;
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					if (!(gMaskZ & gModeFlags))
						nv->z = list[i]->z - (list[i]->z - list[j]->z) * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR0 = a->c & 0xff;
						int a3 = a->cb[3];
						gChR2 = a->cb[2];
						gChR1 = a->cb[1];
FARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->y = gBoundYHi;
					code2[o] = (u8)((codes[i] & 0xcb) | 8);
					if (nv->x < gBoundXLo) code2[o] |= 0x10;
					else if (nv->x > gBoundXHi) code2[o] |= 0x20;
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 4)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 4))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 4)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->y - gBoundYLo) / (list[i]->y - list[j]->y);
					float dw = list[i]->w - list[j]->w;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->x = list[i]->x - (list[i]->x - list[j]->x) * t;
					nv->w = list[i]->w - dw * t;
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					if (!(gMaskZ & gModeFlags))
						nv->z = list[i]->z - (list[i]->z - list[j]->z) * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR0 = a->c & 0xff;
						int a3 = a->cb[3];
						gChR2 = a->cb[2];
						gChR1 = a->cb[1];
FARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->y = gBoundYLo;
					code2[o] = (u8)((codes[i] & 0xc7) | 4);
					if (nv->x < gBoundXLo) code2[o] |= 0x10;
					else if (nv->x > gBoundXHi) code2[o] |= 0x20;
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		int k = n - 1;
		mask = codes[k];
		do
		{
			mask |= codes[k - 1];
		} while (--k > 0);
	}
	if (mask & 0x30)
	{
		if (mask & 0x10)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 0x10))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 0x10)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->x - gBoundXLo) / (list[i]->x - list[j]->x);
					float dw = list[i]->w - list[j]->w;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->y = list[i]->y - (list[i]->y - list[j]->y) * t;
					nv->w = list[i]->w - dw * t;
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					if (!(gMaskZ & gModeFlags))
						nv->z = list[i]->z - (list[i]->z - list[j]->z) * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR0 = a->c & 0xff;
						int a3 = a->cb[3];
						gChR2 = a->cb[2];
						gChR1 = a->cb[1];
FARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->x = gBoundXLo;
					code2[o] = (u8)((codes[i] & 0xdf) | 0x10);
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; codes = code2; list2 = list + o; code2 = codes + o; n = o;
		}
		if (mask & 0x20)
		{
			int i = n - 1;
			int j = 0;
			o = 0;
			do
			{
				if (!(codes[i] & 0x20))
				{
					list2[o] = list[i];
					code2[o] = codes[i];
					o++;
				}
				if ((codes[j] ^ codes[i]) & 0x20)
				{
					sV *nv = &gClipV[nNew];
					float t = (list[i]->x - gBoundXHi) / (list[i]->x - list[j]->x);
					float dw = list[i]->w - list[j]->w;
					float du = list[i]->u - list[j]->u;
					float dv = list[i]->v - list[j]->v;
					nv->y = list[i]->y - (list[i]->y - list[j]->y) * t;
					nv->w = list[i]->w - dw * t;
					nv->u = list[i]->u - du * t;
					nv->v = list[i]->v - dv * t;
					if (!(gMaskZ & gModeFlags))
						nv->z = list[i]->z - (list[i]->z - list[j]->z) * t;
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR0 = a->c & 0xff;
						int a3 = a->cb[3];
						gChR2 = a->cb[2];
						gChR1 = a->cb[1];
FARC1
					}
					{
						sV *a = list[i];
						sV *b = list[j];
						gChR1 = a->cb2[1];
						gChR2 = a->cb2[2];
						int s3 = a->cb2[3];
						gChR0 = a->c2 & 0xff;
						gChB0 = b->c2 & 0xff;
						gChB1 = b->cb2[1];
						gChB2 = b->cb2[2];
						gChB3 = b->cb2[3];
						gChD3 = (float)(s3 - gChB3);
						gChD2 = (float)(gChR2 - gChB2);
						gChD1 = (float)(gChR1 - gChB1);
						gChD0 = (float)(gChR0 - gChB0);
						int r3 = s3 - (int)(gChD3 * t);
						gChR3 = r3;
						gChR2 -= (int)(gChD2 * t);
						gChR1 -= (int)(gChD1 * t);
						gChR0 -= (int)(gChD0 * t);
						nv->c2 = (((((r3 << 8) | gChR2) << 8) | gChR1) << 8) | gChR0;
					}
					nv->x = gBoundXHi;
					code2[o] = (u8)((codes[i] & 0xef) | 0x20);
					list2[o] = nv;
					o++;
					nNew++;
				}
				i = j;
				j++;
			} while (--n > 0);
			if (o < 3) return -1;
			list = list2; n = o;
		}
	}

	for (int k = 0; k < n; k++)
	{
		float inv = gOne / list[k]->w;
		if ((gModeFlags & gMaskPersp) != 0x10000)
		{
			list[k]->u = inv * list[k]->u;
			list[k]->v = inv * list[k]->v;
		}
		if ((gMaskZ & gModeFlags) == 1)
			list[k]->z = (inv - gZBias) * gZScale;
	}
	int tris = n - 2;
	for (int j = 0, k = 1; j < tris * 3; j += 3, k++)
	{
		idx[j] = (int)(list[0] - gClipV);
		idx[j + 1] = (int)(list[k] - gClipV);
		idx[j + 2] = (int)(list[k + 1] - gClipV);
	}
	gDrawCB(tris, gClipV, idx);
	return 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008E8610
