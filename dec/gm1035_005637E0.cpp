//@@block 005637E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G35F_V3 { float x, y, z; };
struct G35F_Vtx { float x, y, z, u, v; };
struct G35F_Terr { V4 V4 V4 V1 virtual float Height(float x, float z); };
extern G35F_Terr* g35f_terr; extern G35F_V3 g35f_tbl[][4]; extern float g35f_3;
struct G35F_T {
    char pad[0x18]; float m18;
    void GetArrowBitmapQuad(G35F_Vtx* out, const G35F_V3* pos, unsigned char a, unsigned char b, int u5, int u6, unsigned flags);
};
#pragma code_seg(".text$005637E0")
void G35F_T::GetArrowBitmapQuad(G35F_Vtx* out, const G35F_V3* pos, unsigned char a, unsigned char b, int u5, int u6, unsigned flags)
{
    const G35F_V3& t = g35f_tbl[a][b];
    G35F_V3 p = *pos;
    float nz = -t.z;
    float fx = t.x * 12.0f;
    float fz = t.z * 12.0f;
    p.x += fx;
    p.z += fz;
    float h = g35f_terr->Height(p.x, p.z);
    if (p.y > h) h = p.y;
    h += m18;
    if ((flags & 0xf000000) == 0x7000000) h += g35f_3;
    float px = nz * 12.0f;
    float x = px * 0.5f + pos->x;
    float z = fx * 0.5f + pos->z;
    out[0].x = x; out[0].y = h; out[0].z = z; out[0].u = 0.0f; out[0].v = 0.0f;
    x += fx; z = fz + z;
    out[1].x = x; out[1].y = h; out[1].z = z; out[1].u = 0.0f; out[1].v = 1.0f;
    x -= px; z -= fx;
    out[2].x = x; out[2].y = h; out[2].z = z; out[2].u = 1.0f; out[2].v = 1.0f;
    x -= fx; z -= fz;
    out[3].x = x; out[3].y = h; out[3].z = z; out[3].u = 1.0f; out[3].v = 0.0f;
}
#pragma code_seg()



