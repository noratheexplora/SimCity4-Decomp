//@@block 006555E0
struct Vtx_6555_006555E0 { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct VVec_6555_006555E0 { Vtx_6555_006555E0 *s, *f, *e; void push_back(const Vtx_6555_006555E0 &x); };   // 00627100
struct Occ_6555_006555E0
{
    char pad[0x160];
    float h[(0x1d0 - 0x160) / 4];
    Vtx_6555_006555E0 verts[8];
    void AddWallQuad(int i, int j, VVec_6555_006555E0 *out);
};
#pragma code_seg(".text$006555E0")
void Occ_6555_006555E0::AddWallQuad(int i, int j, VVec_6555_006555E0 *out)
{
    Vtx_6555_006555E0 t = verts[i];
    t.y = h[i];
    t.u = 0.0f;
    t.v = 0.0f;
    t.r = t.g = t.b = 0xff;
    out->push_back(t);
    t.y = verts[i].y;
    t.u = 0.0f;
    t.v = (h[i] - verts[i].y) * 0.0625f;
    t.r = t.g = t.b = 0xff;
    out->push_back(t);
    t = verts[j];
    t.v = (h[i] - verts[i].y) * 0.0625f;
    t.u = 1.0f;
    t.r = t.g = t.b = 0xff;
    out->push_back(t);
    t.y = h[j];
    t.u = 1.0f;
    t.v = 0.0f;
    t.r = t.g = t.b = 0xff;
    out->push_back(t);
}
#pragma code_seg()


