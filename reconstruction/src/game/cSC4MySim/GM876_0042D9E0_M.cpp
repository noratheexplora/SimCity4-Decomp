//@@block 0042D9E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R876 { int a, b, c, d; };
struct Occ876 { V4 V4 V1 V1 V1 virtual void GetRect(R876*); };
struct Hold876 { V1 V1 V1 virtual Occ876* GetOcc(); };
struct PF876 {
    V1 V1 virtual void Release(); V1 V1 virtual void f14(int); V1 V1 V1 virtual void f24(int);
    V4 V4 virtual void f48(int); virtual void SetStart(R876); virtual void SetDest(R876);
    V1 V1 virtual int Run(); V1 V1 virtual float Cost();
};
struct PFF876 { V4 V1 V1 virtual void Create(PF876**); };
struct Sim876 { V64 V4 V1 virtual PFF876* GetPFF(); };
extern Sim876* g_b43cec;
struct MySim876 {
    char p0[0xc4]; Hold876* c4; char p1[0xe0 - 0xc8]; Hold876* e0; void* e4;
    char p2[0xf0 - 0xe8]; int f0; int f4; char p3[0x154 - 0xf8]; int f154;
    void FailCommute();
    bool CheckCommute();
};
#pragma code_seg(".text$0042D9E0")
bool MySim876::CheckCommute()
{
    PFF876* f = g_b43cec->GetPFF();
    bool ok = false;
    PF876* pf = 0;
    if ((e0 == 0 && e4 == 0) || c4 == 0) return false;
    f->Create(&pf);
    if (pf == 0) return false;
    R876 s, d;
    c4->GetOcc()->GetRect(&s);
    if (e0) e0->GetOcc()->GetRect(&d);
    else { d.a = f0; d.b = f4; d.c = f0; d.d = f4; }
    pf->f14(1);
    pf->f24(3);
    pf->f48(1);
    pf->SetStart(s);
    pf->SetDest(d);
    if (pf->Run() == 1) {
        ok = true;
        f154 = (int)pf->Cost();
    } else {
        FailCommute();
    }
    if (pf) pf->Release();
    return ok;
}
#pragma code_seg()



