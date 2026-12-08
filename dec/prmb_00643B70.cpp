//@@block 00643B70
struct V643 { float x, y, z; };
struct UV643 { float u, v; };
#define P4_(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct NetOcc643 {
    P4_(a) P4_(b) P4_(c) P4_(d) P4_(e) P4_(f) P4_(g) virtual void h0(); virtual void h1(); virtual void h2();
    virtual void AddTriangles(V643* verts, UV643* uvs, const unsigned short* idx, unsigned int flags);
};
extern const unsigned short DAT_00aa8f4c[];
extern const unsigned short DAT_00aa8f58[];
struct NetTool643 {
    static void AddSupportColumnToOccupant(NetOcc643* occ, float (*a)[3], float (*b)[3], bool opp);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00643B70")
void NetTool643::AddSupportColumnToOccupant(NetOcc643* occ, float (*a)[3], float (*b)[3], bool opp)
{
    V643 v[3];
    UV643 uv[3];
    {
        const unsigned short* idx = opp ? DAT_00aa8f58 : DAT_00aa8f4c;
        for (int i = 0; i < 4; i++)
        {
            v[0].z = a[i][2];
            int j = (i + 1) & 3;
            v[1].y = b[i][1];
            v[0].y = a[i][1];
            v[2].y = b[j][1];
            v[0].x = a[i][0];
            v[1].x = b[i][0];
            v[2].x = b[j][0];
            v[1].z = b[i][2];
            v[2].z = b[j][2];
            uv[0].u = 0.0f;
            uv[2].v = (b[j][1] * 0.0625f);
            uv[1].v = (b[i][1] * 0.0625f);
            uv[1].u = 0.0f;
            uv[0].v = (a[i][1] * 0.0625f);
            v[2].x = a[j][0];
            v[1].x = b[j][0];
            occ->AddTriangles(v, uv, idx, 0x8080000);
            v[1].z = b[j][2];
            uv[2].u = 1.0f;
            v[1].y = b[j][1];
            v[2].y = a[j][1];
            v[2].z = a[j][2];
            uv[2].v = (a[j][1] * 0.0625);
            uv[1].u = 1.0f;
            uv[1].v = (b[j][1] * 0.0625f);
            uv[2].u = 1.0f;
            occ->AddTriangles(v, uv, idx, 0x8080000);
        }
        v[0].x = a[0][0];
        v[0].y = a[0][1];
        *W_addr(v[0].z) = a[0][2];
        v[1].x = a[1][0];
        v[1].y = a[1][1];
        v[1].z = a[1][2];
        v[2].x = a[2][0];
        v[2].y = a[2][1];
        v[2].z = a[2][2];
        uv[0].u = 0.0f;
        uv[0].v = 0.0f;
        uv[1].u = 0.0f;
        uv[1].v = 1.0f;
        uv[2].u = 1.0f;
        uv[2].v = 1.0f;
        occ->AddTriangles(v, uv, idx, 0x912220e);
        v[1].x = a[2][0];
        v[1].y = a[2][1];
        v[1].z = a[2][2];
        v[2].x = a[3][0];
        v[2].y = a[3][1];
        v[2].z = a[3][2];
        uv[1].u = 1.0f;
        uv[1].v = 1.0f;
        uv[2].u = 1.0f;
        uv[2].v = 0.0f;
        occ->AddTriangles(v, uv, idx, 0x912220e);
    }
}
#pragma code_seg()
