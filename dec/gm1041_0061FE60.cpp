//@@block 0061FE60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct NVtx { float x, y, z; int color; float u, v; };
struct NPrev { NVtx v[4]; unsigned char id[4]; int f64; };
extern int DAT_00aa82ac[];
extern int DAT_00aa82bc[];
extern int DAT_00aa82d0[][4];
struct NTerr { V64 V4 V1 V1 virtual unsigned char v70(int x, int z); };
extern NTerr *DAT_00b43cf4;
__forceinline void NSetV(NVtx &v, unsigned char &id, int c, const int *cell, int color, char flip, unsigned flags)
{
    int *px = &DAT_00aa82ac[c];
    int *pz = &DAT_00aa82bc[c];
    int xi = (*px + cell[0]) << 4;
    int zi = (*pz + cell[1]) << 4;
    id = (unsigned char)c;
    v.color = color;
    v.x = (float)xi;
    v.z = (float)zi;
    int u = *px;
    int w = *pz;
    if (flip) u ^= 1;
    if (flags & 1) { int t = u ^ 1; u = w; w = t; }
    if (flags & 2) { u ^= 1; w ^= 1; }
    v.u = (float)u;
    v.v = (float)w;
}
struct cSC4NetworkPreview {
    void SetVertexHeights_0061fbf0(NPrev *out, int *cell, int a4, int a8);
    void SetVertexPositions_0061FE60(NPrev *out, int *cell, int color, int a4, unsigned flags, char flip, int a7, int a8);
};
#pragma code_seg(".text$0061FE60")
void cSC4NetworkPreview::SetVertexPositions_0061FE60(NPrev *out, int *cell, int color, int a4, unsigned flags, char flip, int a7, int a8)
{
    int *row = DAT_00aa82d0[DAT_00b43cf4->v70(cell[0], cell[1])];
    NSetV(out->v[0], out->id[0], row[0], cell, color, flip, flags);
    NSetV(out->v[1], out->id[1], row[1], cell, color, flip, flags);
    NSetV(out->v[2], out->id[2], row[2], cell, color, flip, flags);
    NSetV(out->v[3], out->id[3], row[3], cell, color, flip, flags);
    out->f64 = a7;
    SetVertexHeights_0061fbf0(out, cell, a4, a8);
}
#pragma code_seg()

