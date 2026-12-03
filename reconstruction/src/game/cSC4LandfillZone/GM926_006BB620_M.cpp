//@@block 006BB620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Base { virtual void v0(); virtual void AddRef(); };
struct City : Base { V16 V16 V1 V1 virtual Base* Get36(); V4 V4 V1 V1 virtual Base* Get47(); V16 V16 V16 V1 virtual void Pos97(int, int, int*, int*); };
struct Terr : Base { V4 V4 V1 V1 V1 virtual float H13(int, int); };
extern City* DAT_00b43cec;
extern Base* DAT_00b43d0c;
extern Terr* DAT_00b43cf4;
extern Base* DAT_00b43d9c;
extern Base* DAT_00b43d1c;
struct Zone {
    void* vt; char p4[4]; char inited; char p9[3]; int* mC; char p10[0x28]; float m38; char p3c[0x18];
    Base* m54; Base* m58; City* m5c; Terr* m60; Base* m64; Base* m68; Base* m6c;
    void InitZoneEffects();
    bool Init();
};
#pragma code_seg(".text$006BB620")
bool Zone::Init()
{
    if (!inited) {
        inited = 1;
        if (!m5c) { City* t = DAT_00b43cec; m5c = t; m5c->AddRef(); }
        if (!m68) { Base* t = DAT_00b43d0c; m68 = t; m68->AddRef(); }
        if (!m60) { Terr* t = DAT_00b43cf4; m60 = t; m60->AddRef(); }
        if (!m64) { Base* t = DAT_00b43d9c; m64 = t; m64->AddRef(); }
        if (!m58) { Base* t = DAT_00b43d1c; m58 = t; m58->AddRef(); }
        if (!m54) { Base* t = m5c->Get47(); m54 = t; m54->AddRef(); }
        if (!m6c) { Base* t = m5c->Get36(); m6c = t; m6c->AddRef(); }
        InitZoneEffects();
        if (m38 == 0.0f) {
            int* r = mC;
            int a, b;
            m5c->Pos97((r[2] + r[0]) / 2, (r[3] + r[1]) / 2, &a, &b);
            m38 = m60->H13(a, b);
        }
    }
    return true;
}
#pragma code_seg()








