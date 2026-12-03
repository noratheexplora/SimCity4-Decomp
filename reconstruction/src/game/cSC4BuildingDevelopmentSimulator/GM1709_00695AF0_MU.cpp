// 00695AF0: clean rewrite; r/sz in separate {} blocks (share slot), hw/hd computed at first use, named max(hh, 0.5f) before the sz stores
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FORect_00695AF0 { float x0, z0, x1, z1; };
struct FOut_00695AF0 { int a[4]; };
struct FV3_00695AF0 { float x, y, z; };
struct FOSub_00695AF0 { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(FV3_00695AF0 *p); };
struct FOcc_00695AF0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void Set5(int);
    V1 V1 virtual void SetSize(FV3_00695AF0 *); V1 virtual void Set10(int); V1 virtual void Set12(int);
    FOSub_00695AF0 sub;
    FOcc_00695AF0 *Init();
};
struct FHeight_00695AF0 { V16 V1 virtual float Height(FOut_00695AF0 *o, int a, int b); };
void *__cdecl FNew5d6220_00695AF0(unsigned);
template<class T> inline const T& FMax_00695AF0(const T& a, const T& b) { return a < b ? b : a; }
struct FObj_00695AF0 {
    V16 V4 V4 virtual char Add(FOcc_00695AF0 *); V1 virtual char Can(FOcc_00695AF0 *, int);
    char pad[0x68];
    FHeight_00695AF0 *m6c;
    void Calc_00695AF0(FORect_00695AF0 *r, FOut_00695AF0 *o);
    unsigned char Place(int a1, int a2, FV3_00695AF0 *pos, float w, float d, int a6, float h7);
};
#pragma code_seg(".text$00695AF0")
unsigned char FObj_00695AF0::Place(int a1, int a2, FV3_00695AF0 *pos, float w, float d, int a6, float h7)
{
    unsigned char res = 0;
    void *mem = FNew5d6220_00695AF0(0x5c);
    FOcc_00695AF0 *occ = mem ? ((FOcc_00695AF0 *)mem)->Init() : 0;
    occ->AddRef();
    occ->Set5(a1);
    if (Can(occ, a1))
    {
        FOut_00695AF0 o;
        {
            FORect_00695AF0 r;
            double hw = w * 0.5;
            r.x0 = (float)(pos->x - hw);
            double hd = d * 0.5;
            r.z0 = (float)(pos->z - hd);
            r.x1 = (float)(pos->x + hw);
            r.z1 = (float)(pos->z + hd);
            r.x0 -= -0.5f;
            r.z0 -= -0.5f;
            r.x1 -= 0.5f;
            r.z1 -= 0.5f;
            Calc_00695AF0(&r, &o);
        }
        if (pos->y < 0.0f)
            pos->y = m6c->Height(&o, 0, 1);
        float h = h7 >= 0.0f ? h7 : m6c->Height(&o, 1, 1);
        float hh = pos->y - h;
        {
        float mx = FMax_00695AF0(hh, 0.5f);
        FV3_00695AF0 sz;
        sz.x = w;
        sz.y = mx;
        sz.z = d;
        FOSub_00695AF0 *s = &occ->sub;
        s->SetPos(pos);
        occ->SetSize(&sz);
        occ->Set10(a2);
        occ->Set12(a6);
        s->Commit();
        }
        res = Add(occ);
    }
    occ->Release();
    return res;
}
#pragma code_seg()
