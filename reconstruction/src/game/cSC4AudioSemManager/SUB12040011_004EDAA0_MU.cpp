//@@block 004EDAA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct SIO_004EDAA0 {
    virtual bool QI(unsigned, void**);
    virtual void AddRef();
    virtual void Release();
    virtual bool Init();
    V4 V4 V4 V1 V1 V1
    virtual void Register(SIO_004EDAA0*);
    virtual void Unregister(unsigned);
    V1
    virtual SIO_004EDAA0* Get(unsigned);
};
struct SFw_004EDAA0 { V4 V1 virtual void Query(unsigned, unsigned, SIO_004EDAA0**); };
SFw_004EDAA0* RZGetFramework_004EDAA0_004EDAA0();
void* __cdecl Alloc_004EDAA0_004EDAA0(unsigned);
struct SM1_004EDAA0 : SIO_004EDAA0 { SM1_004EDAA0(); void* operator new(unsigned n) { return Alloc_004EDAA0_004EDAA0(n); } char d[0x24]; };
struct SM2_004EDAA0 : SIO_004EDAA0 { SM2_004EDAA0(); void* operator new(unsigned n) { return Alloc_004EDAA0_004EDAA0(n); } char d[0x24]; };
struct SM3_004EDAA0 : SIO_004EDAA0 { SM3_004EDAA0(); void* operator new(unsigned n) { return Alloc_004EDAA0_004EDAA0(n); } char d[0x24]; };
struct SRef_004EDAA0 { SIO_004EDAA0* p; SRef_004EDAA0& operator=(SIO_004EDAA0*); SIO_004EDAA0* operator->() const { return p; } operator SIO_004EDAA0*() const { return p; } };
struct SQ_004EDAA0 {
    SIO_004EDAA0* p;
    SQ_004EDAA0() : p(0) {}
    ~SQ_004EDAA0() { if (p) p->Release(); }
    void** AsPPVoid() { if (p) { SIO_004EDAA0* old = p; p = 0; old->Release(); } return (void**)&p; }
    SIO_004EDAA0* operator->() const { return p; }
};
struct SSvc_004EDAA0 {
    SIO_004EDAA0* p;
    __forceinline SSvc_004EDAA0() {
        p = 0;
        SFw_004EDAA0* f = RZGetFramework_004EDAA0_004EDAA0();
        if (f) f->Query(0x1b2ce671, 0xbb1bd9a8, &p);
    }
    ~SSvc_004EDAA0();
};
__forceinline void SSet_004EDAA0(SIO_004EDAA0*& d, SIO_004EDAA0* p)
{
    SIO_004EDAA0* o = d;
    if (p != o) {
        if (p) p->AddRef();
        d = p;
        if (o) o->Release();
    }
}
struct SMgr_004EDAA0 {
    char pad[8];
    SRef_004EDAA0 a8;      // 08
    SIO_004EDAA0* c;       // 0c
    SRef_004EDAA0 a10;     // 10
    SIO_004EDAA0* e;       // 14
    SRef_004EDAA0 a18;     // 18
    SIO_004EDAA0* sound;   // 1c
    bool Init();
    __forceinline void Replace(unsigned id, SIO_004EDAA0* p) { sound->Unregister(id); sound->Register(p); }
};
#pragma code_seg(".text$004EDAA0")
bool SMgr_004EDAA0::Init()
{
    SSvc_004EDAA0 svc;
    if (!svc.p)
        return false;
    SSet_004EDAA0(sound, svc.p);
    SSet_004EDAA0(c, sound->Get(0x7dcded2d));
    if (!c)
        return false;
    SSet_004EDAA0(e, sound->Get(0x7dcded3d));
    if (!e)
        return false;
    SQ_004EDAA0 q;
    a8 = new SM1_004EDAA0;
    if (!a8->QI(0x89e51472, q.AsPPVoid()) || !q->Init())
        return false;
    a10 = new SM2_004EDAA0;
    if (!a10->QI(0x89e51472, q.AsPPVoid()) || !q->Init())
        return false;
    a18 = new SM3_004EDAA0;
    if (!a18->QI(0x89e51472, q.AsPPVoid()) || !q->Init())
        return false;
    sound->Register(a18.p);
    Replace(0x7dcded2d, a8.p);
    Replace(0x7dcded3d, a10.p);
    return true;
}
// submitted: wave21-b; model claude-opus-5-5
