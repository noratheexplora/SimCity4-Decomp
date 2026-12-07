//@@block 004F0740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIGZFrameWork_004F0740 { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void**); };
cIGZFrameWork_004F0740* RZGetFramework();
struct cIGZMessageServer2_004F0740 { V4 V1 virtual bool AddNotification(void*, unsigned); };
extern void* g_rzstr_vt_004F0740[];
void FreeStrBuf_0090cf63_004F0740(void*);
struct cRZString {
    void* vt; char* b; char* e; char* c; unsigned rc;
    cRZString* Ctor(const char*);
    __forceinline void Dtor() { vt = g_rzstr_vt_004F0740; if (b) FreeStrBuf_0090cf63_004F0740(b); }
};
struct cISC4AudioScapeManager_004F0740 {
    virtual void QI_004F0740(); virtual int AddRef(); virtual int Release(); V1 V1
    virtual bool Load(cRZString*, unsigned, unsigned, float);
    V4 V4 V1 V1
    virtual void Reg(unsigned, unsigned, int, int, int, int);
};
struct SPMsg_004F0740 {
    cIGZMessageServer2_004F0740* p;
    __forceinline SPMsg_004F0740() { p = 0; cIGZFrameWork_004F0740* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&p); }
    void Dtor();
};
struct SPAsm_004F0740 {
    cISC4AudioScapeManager_004F0740* p;
    __forceinline SPAsm_004F0740() { p = 0; cIGZFrameWork_004F0740* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x49e50ba1, 0x29e39db4, (void**)&p); }
    void Dtor();
};
struct cSC4AudioEventHandlerDisasterFire_004F0740 {
    char pad[0x14]; bool inited; char pad2[7]; cISC4AudioScapeManager_004F0740* mgr;
    bool Init();
};
#pragma code_seg(".text$004F0740")
bool cSC4AudioEventHandlerDisasterFire_004F0740::Init()
{
    if (inited)
        return true;
    SPMsg_004F0740 ms;
    if (!ms.p)
    {
        ms.Dtor();
        return false;
    }
    void* owner = (char*)this - 4;
    ms.p->AddNotification(owner, 0x99ef1142);
    ms.p->AddNotification(owner, 0x99ef1143);
    ms.p->AddNotification(owner, 0x26d31ec1);
    SPAsm_004F0740 as;
    cISC4AudioScapeManager_004F0740* o = mgr;
    cISC4AudioScapeManager_004F0740* n = as.p;
    if (n != o)
    {
        if (n)
            n->AddRef();
        mgr = n;
        if (o)
            o->Release();
    }
    if (!mgr)
    {
        as.Dtor();
        ms.Dtor();
        return false;
    }
    bool bad;
    {
        cISC4AudioScapeManager_004F0740* m = mgr;
        cRZString s;
        bad = !m->Load(s.Ctor("Fires"), 0x49e4ce85, 0, 100.0f);
        s.Dtor();
    }
    if (bad)
    {
        as.Dtor();
        ms.Dtor();
        return false;
    }
    mgr->Reg(0x49e4ce85, 0x29dc19ef, 1, 0, 1, 9);
    mgr->Reg(0x49e4ce85, 0x9dc19a2, 1, 0, 10, 0x31);
    mgr->Reg(0x49e4ce85, 0x9dc1982, 1, 0, 0x32, 0x7fffffff);
    inited = true;
    as.Dtor();
    ms.Dtor();
    return true;
}
#pragma code_seg()
// submitted: wave11-b; model claude-opus-5-5
