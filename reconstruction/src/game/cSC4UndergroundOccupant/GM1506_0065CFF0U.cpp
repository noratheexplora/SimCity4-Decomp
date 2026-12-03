//@@block 0065CFF0
struct Vtx_65CF_0065CFF0 { float x, y, z; unsigned char r, g, b, a; float u, v; };
struct VVec_65CF_0065CFF0 { Vtx_65CF_0065CFF0 *s, *f, *e; void push_back(const Vtx_65CF_0065CFF0 &x); };   // 00627100
struct Occ_65CF_0065CFF0
{
    char pad[0x9c];
    Vtx_65CF_0065CFF0 verts[(0x24c - 0x9c) / 0x18];
    float h[8];

    void AddWallQuad(int i, int j, VVec_65CF_0065CFF0 *out);
};
#pragma code_seg(".text$0065CFF0")
void Occ_65CF_0065CFF0::AddWallQuad(int i, int j, VVec_65CF_0065CFF0 *out)
{
    Vtx_65CF_0065CFF0 t = verts[i];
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


