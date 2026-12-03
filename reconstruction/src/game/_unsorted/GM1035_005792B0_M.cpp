//@@block 005792B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G35D_V3 { float x, y, z; };
struct G35D_R2 { float a, b; };
struct G35D_Sub { V4 V4 V1 V1 virtual void GetBBox(G35D_V3* mn, G35D_V3* mx); };
struct G35D_O { V4 V1 V1 virtual int GetIdx(); G35D_Sub s; };
struct G35D_FM { V16 V4 V1 V1 virtual float GetRadius(G35D_R2* out); };
struct G35D_W { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float x, float z, int* cx, int* cz); };
extern G35D_FM* g35d_fm; extern G35D_W* g35d_w;
struct G35D_Rnd { double Range(double lo, double hi); };
struct G35D_T {
    char pad[0x18]; G35D_Rnd rnd; char pad2[0x70 - 0x19]; unsigned* m70; char pad3[0x7c - 0x74]; float m7c;
    char F(G35D_O* o, int* ox, int* oz);
};
#pragma code_seg(".text$005792B0")
char G35D_T::F(G35D_O* o, int* ox, int* oz)
{
    G35D_V3 mn, mx;
    o->s.GetBBox(&mn, &mx);
    float fv = (float)m70[o->GetIdx()];
    G35D_R2 r;
    g35d_fm->GetRadius(&r);
    r.a = r.a * m7c;
    r.b = r.b * m7c;
    mn.x = mn.x - (r.a + fv);
    mn.z = mn.z - (r.b + fv);
    mx.x = mx.x + r.a + fv;
    mx.z = mx.z + r.b + fv;
    float x = (float)rnd.Range(mn.x, mx.x);
    float z = (float)rnd.Range(mn.z, mx.z);
    int cx, cz;
    g35d_w->Cell(x, z, &cx, &cz);
    *ox = cx;
    *oz = cz;
    return 1;
}
#pragma code_seg()



