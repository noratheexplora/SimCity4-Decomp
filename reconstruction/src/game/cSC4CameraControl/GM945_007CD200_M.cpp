//@@block 007CD200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Base { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct Cam : Base { void SetViewport(float, float); };
struct Fw { V4 V1 virtual bool GetSS(unsigned, unsigned, void**); };
Fw* FUN_008793ec();
struct Msg : Base {
    V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void Set12(void*); V4 virtual void Set17(void*);
    char pad[0x28];
    Msg();
    static void* operator new(unsigned);
};
struct IMsgServ { V1 V1 V1 virtual void Post(Msg*); };
struct SP7CD {
    IMsgServ* p;
    __forceinline SP7CD() { p = 0; Fw* f = FUN_008793ec(); if (f) f->GetSS(0x4fa845b, 0x652294c7, (void**)&p); }
    ~SP7CD();
};
struct VU { void UpdateCameraPosition(void*); };
extern VU* DAT_00b43dd8;
struct CC {
    void* vt; char m4; char p5[7]; Cam* mC; char p10[0xf0]; int m100[4]; int m110[4]; char p120[0xc];
    int m12c; int m130; char p134[0x18]; int m14c; int m150;
    void UZ(); void UP(); void USB();
    void SetCam(Cam* c);
};
#pragma code_seg(".text$007CD200")
void CC::SetCam(Cam* c)
{
    if (c != mC) {
        if (c) c->AddRef();
        if (mC) mC->Release();
        mC = c;
        c->SetViewport((float)m12c, (float)m130);
        if (m4 && mC) {
            UZ();
            UP();
            if (DAT_00b43dd8) {
                DAT_00b43dd8->UpdateCameraPosition(this);
                if (m14c == m150)
                    USB();
            }
            SP7CD sp;
            Msg* m = new Msg;
            if (m) m->AddRef();
            m->SetType(0xa6b79620);
            m->Set12(m100);
            m->Set17(m110);
            sp.p->Post(m);
            m->Release();
        }
    }
}
#pragma code_seg()







