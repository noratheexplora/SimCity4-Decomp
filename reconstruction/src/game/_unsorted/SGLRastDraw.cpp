// Software rasterizer front end (names inferred): mode setters, mode dispatch and
// flat-shaded triangle/quad entry points that clip when a vertex flag is set.
typedef unsigned char u8;
typedef unsigned int u32;

struct sVert { u32 f[8]; };      // 32-byte vertex; f[4] is the colour
struct sTri { sVert *v[3]; };
struct sQuad { sVert *v[4]; };

extern u32 gRastFlags;           // 0x00B603D4
extern u32 gRastMode;            // 0x00B603D8
extern u8 gClipMask;             // 0x00B16130 (signed: -1 or 1)
extern int (__stdcall *gDrawTri)(const sVert *a, const sVert *b, const sVert *c);                  // 0x00B603B8
extern int (__stdcall *gDrawQuad)(const sVert *a, const sVert *b, const sVert *c, const sVert *d); // 0x00B603B0

int __cdecl RastDispatch(const void *prims, const u8 *flags, u8 any, int count);   // 0x008EA090

#pragma code_seg(".text$008E3140")
void __cdecl SetRastFlags(u32 flags)
{
	gRastFlags = flags;
}

#pragma code_seg(".text$008E3150")
void __cdecl SetRastMode(u32 mode)
{
	gRastMode = mode;
	gClipMask = (mode == 5) ? 1 : -1;
}

#pragma code_seg(".text$008EA0F0")
int __cdecl DrawTriangle(const sTri *tri, const u8 *flags)
{
	u8 any = (flags[0] | flags[1] | flags[2]) & gClipMask;
	if (!any)
		return gDrawTri(tri->v[0], tri->v[1], tri->v[2]);
	return RastDispatch(tri, flags, any, 3);
}

#pragma code_seg(".text$008EA1F0")
int __cdecl DrawQuad(const sQuad *q, const u8 *flags)
{
	u8 any = (flags[0] | flags[1] | flags[2] | flags[3]) & gClipMask;
	if (!any)
		return gDrawQuad(q->v[0], q->v[1], q->v[2], q->v[3]);
	return RastDispatch(q, flags, any, 4);
}

#pragma code_seg(".text$008EA140")
int __cdecl DrawTriangleFlat(const sTri *tri, const u8 *flags)
{
	sVert v[3];
	v[0] = *tri->v[0];
	v[1] = *tri->v[1];
	v[2] = *tri->v[2];
	v[1].f[4] = v[2].f[4] = v[0].f[4];
	u8 any = (flags[0] | flags[1] | flags[2]) & gClipMask;
	if (!any)
		return gDrawTri(&v[0], &v[1], &v[2]);
	const sVert *arr[3] = { &v[0], &v[1], &v[2] };
	return RastDispatch(arr, flags, any, 3);
}

#pragma code_seg(".text$008EA240")
int __cdecl DrawQuadFlat(const sQuad *q, const u8 *flags)
{
	sVert v[4];
	v[0] = *q->v[0];
	v[1] = *q->v[1];
	v[2] = *q->v[2];
	v[3] = *q->v[3];
	v[1].f[4] = v[2].f[4] = v[3].f[4] = v[0].f[4];
	u8 any = (flags[0] | flags[1] | flags[2] | flags[3]) & gClipMask;
	if (!any)
		return gDrawQuad(&v[0], &v[1], &v[2], &v[3]);
	const sVert *arr[4] = { &v[0], &v[1], &v[2], &v[3] };
	return RastDispatch(arr, flags, any, 4);
}
#pragma code_seg()
