//@@block 005AAFE0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M_005AAFE0(T,o) (*(T*)((char*)this+(o)))
struct G995h_V3_005AAFE0 {
    float x, y, z;
    G995h_V3_005AAFE0() {}
    G995h_V3_005AAFE0(float a, float b, float c) : x(a), y(b), z(c) {}
    G995h_V3_005AAFE0(const G995h_V3_005AAFE0& o) : x(o.x), y(o.y), z(o.z) {}
    G995h_V3_005AAFE0& operator=(const G995h_V3_005AAFE0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    G995h_V3_005AAFE0 operator+(const G995h_V3_005AAFE0& o) const { return G995h_V3_005AAFE0(x + o.x, y + o.y, z + o.z); }
    G995h_V3_005AAFE0 operator*(float f) const { return G995h_V3_005AAFE0(x * f, y * f, z * f); }
};
struct G995h_Box_005AAFE0 { G995h_V3_005AAFE0 mn, mx; };
struct G995h_Geo_005AAFE0 { virtual void v0_005AAFE0(); virtual void AddRef(); virtual void Release(); };
struct G995h_Src_005AAFE0 { virtual bool QueryInterface(unsigned long, void**); V4 V1 V1 V1 virtual void GetBoundingBox(G995h_Box_005AAFE0*); };
struct G995h_Eff_005AAFE0 { void SetGeometrySource_005AAFE0(G995h_Geo_005AAFE0*); void SetSource(G995h_Src_005AAFE0* src); };
#pragma code_seg(".text$005AAFE0")
void G995h_Eff_005AAFE0::SetSource(G995h_Src_005AAFE0* src)
{
    G995h_Geo_005AAFE0* q = 0;
    src->QueryInterface(0x26a68448, (void**)&q);
    G995h_Geo_005AAFE0* g = q;
    if (g)
    {
        g->AddRef();
        if (q)
        {
            q->Release();
        }
    }
    SetGeometrySource_005AAFE0(g);
    if (g)
    {
        g->Release();
    }
    G995h_Box_005AAFE0 box;
    box.mn.x = 1.0f;
    box.mn.y = 1.0f;
    box.mn.z = 1.0f;
    box.mx.x = 0.0f;
    box.mx.y = 0.0f;
    box.mx.z = 0.0f;
    src->GetBoundingBox(&box);
    G995M_005AAFE0(G995h_V3_005AAFE0, 0x25c) = (box.mx + box.mn) * 0.5f;
    G995M_005AAFE0(float, 0x260) = (box.mx.y - box.mn.y) * 0.1f + box.mn.y;
}
#pragma code_seg()
