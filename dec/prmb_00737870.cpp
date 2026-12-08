// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 00737870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} int _pad_prm[1]; };
struct Q4 { float x, y, z, w; };
struct M4 { Q4 r[4]; __forceinline M4() {} __forceinline M4(const Q4& a, const Q4& b, const Q4& c, const Q4& d) { r[0] = a; r[1] = b; r[2] = c; r[3] = d; } };
__forceinline Q4 Row(const Q4& v, const M4& a) {
    Q4 o;
    o.x = v.x * a.r[0].x + v.y * a.r[1].x + v.z * a.r[2].x + v.w * a.r[3].x;
    o.y = v.x * a.r[0].y + v.y * a.r[1].y + v.z * a.r[2].y + v.w * a.r[3].y;
    o.z = v.x * a.r[0].z + v.y * a.r[1].z + v.z * a.r[2].z + v.w * a.r[3].z;
    o.w = v.x * a.r[0].w + v.y * a.r[1].w + v.z * a.r[2].w + v.w * a.r[3].w;
    return o;
}
__forceinline M4 Mul(const M4& m, const M4& a) { return M4(Row(m.r[0], a), Row(m.r[1], a), Row(m.r[2], a), Row(m.r[3], a)); }
struct RS { V16 V16 V4 V4 V4 virtual void Enable(int s); virtual void Disable(int s); virtual bool IsEnabled(int s); };
struct ICfg { V4 V4 V4 V1 V1 virtual void GetShadow(float* f, float* alpha, V3* col); };
struct IMgr { V4 V4 V1 virtual ICfg* Get(); };
extern IMgr* g_b43dd0;
extern float g_b4b3c8;
struct RSt { int a, b; };
struct DC {
    char pad[0x30]; RS* rs;
    void SetRenderState(RSt* r); void SetTexColor(V3* c); void EnableAlphaTest(int e); void SetAlphaFunc(int f, float v);
    void SetTexture(int t, int s); void SetTexFiltering(int a, int b, int c); void SetTexWrapModes(int a, int b, int c);
    void SetTexCombiner(void* c, int s); void SetDepthOffset(int d); void SetTexTransform4(M4* m, int s);
};
struct UVec { unsigned* b; unsigned* e; unsigned* c; };
struct Item { int id; unsigned flags; unsigned char b8; char p0[3]; char f0c[0x10]; M4 m1c; M4 m5c; char rest[0xb4 - 0x9c]; };
struct OM {
    char pad[0x24]; RSt* f24; char p1[0x38 - 0x28]; char f38[0x60]; Item* items; char p2[0xd4 - 0x9c]; int** fd4; int fd8; int fdc;
    void DrawRect(DC* dc, void* r);
    void DrawShadowsRough(M4* m, DC* dc, UVec* v);
};
#pragma code_seg(".text$00737870")
void OM::DrawShadowsRough(M4* m, DC* dc, UVec* v)
{
    if (v->b == v->e)
    {
        return;
    }
    RSt* c_41 = f24;
    dc->SetRenderState(&f24[4]);
    char was = dc->rs->IsEnabled(7);
    dc->rs->Enable(7);
    V3 col(g_b4b3c8, g_b4b3c8, g_b4b3c8);
    float f = g_b4b3c8;
    {
        float alpha;
        g_b43dd0->Get()->GetShadow(&f, &alpha, &col);
        dc->SetTexColor(&col);
        if (alpha > 0.0)
        {
            dc->EnableAlphaTest(1);
            dc->SetAlphaFunc(6, f * alpha);
        }
        else
        {
            dc->EnableAlphaTest(0);
        }
    }
    dc->SetTexture(**fd4, 0);
    dc->SetTexFiltering(1, 1, 0);
    DC* c_194 = dc;
    c_194->SetTexWrapModes(2, 2, 0);
    c_194->SetTexCombiner(f38, 0);
    c_194->SetDepthOffset(3);
    fdc = 0;
    unsigned i = 0;
    if (i < (unsigned)(v->e - v->b))
    {
        do
        {
            Item* it = &items[v->b[i]];
            if (it->id == -1 && (it->flags & 9) == 9)
            {
                {
                    M4* c_1036 = m;
                    M4 t = Mul(*c_1036, it->m5c);
                    c_194->SetTexTransform4(&t, 0);
                }
                DrawRect(c_194, it->f0c);
                fdc++;
            }
            i++;
        }
        while (i < (unsigned)(v->e - v->b));
    }
    if (!was)
    {
        RS* c_233 = c_194->rs;
        c_233->Disable(7);
    }
}
#pragma code_seg()
