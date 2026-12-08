//@@block 0057A310
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRefF { V1 virtual void AddRef(); virtual void Release(); };
struct IReg2 { V4 V4 virtual void Add(void* p); };
struct IReg { V4 V1 V1 V1 virtual IReg2* Find(unsigned id); };
struct IAppF { V64 V4 V4 virtual IReg* GetReg(); V16 V4 virtual int GetA(); virtual int GetB(); };
struct IMsgF { V4 V1 virtual void Sub(void* who, unsigned id); };
extern IAppF* g_b43cec;
extern IRefF* g_b43d00;
extern IMsgF* g_b43ccc;
extern void* g_b2163c;
extern void* g_b21638;
struct RZTimer { void SetUnits(int u); bool Restart(); };
struct OFBase1 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct OFBase2 { virtual void g0(); };
struct OccFilter : OFBase1, OFBase2 { int x8; OccFilter(); };
struct IdFilter : OccFilter { std::vector<unsigned long> ids; virtual void f0(); virtual void g0(); };
struct FireBase0 { virtual void b0(); int b4; };
struct ISimSub { V4 virtual void Run(); virtual bool Init(); };
struct IFireB { virtual void c0(); };
struct IFireMsg { virtual void d0(); };
struct FireFull : FireBase0, ISimSub, IFireB, IFireMsg {
    IRefF* p14; char pad18[0x18]; RZTimer timer; char pad31[0x17];
    IdFilter* filter; int a4c; int a50; char pad54[0x30]; char m84[0x10]; char m94[0x31]; bool inited;
    void ReadTunableValues();
    bool Init();
};
#pragma code_seg(".text$0057A310")
bool FireFull::Init()
{
    if (!inited)
    {
        ReadTunableValues();
        inited = true;
        IReg* reg = g_b43cec->GetReg();
        if (reg)
        {
            IReg2* r2 = reg->Find(0x621cda33);
            if (r2)
                r2->Add(static_cast<IFireB*>(this));
        }
        g_b21638 = m84;
        g_b2163c = m94;
        a4c = g_b43cec->GetA();
        a50 = g_b43cec->GetB();
        if (!p14)
        {
            p14 = g_b43d00;
            p14->AddRef();
        }
        timer.SetUnits(4);
        timer.Restart();
        IdFilter* f = new IdFilter;
        IdFilter* old = filter;
        if (f != old)
        {
            if (f)
                f->AddRef();
            filter = f;
            if (old)
                old->Release();
        }
        filter->ids.push_back(0x74758926);
        filter->ids.push_back(0x278128a0);
        filter->ids.push_back(0xa823821e);
        IMsgF* ms = g_b43ccc;
        if (ms)
        {
            ms->Sub(static_cast<IFireMsg*>(this), 0x6cdb65b);
            ms->Sub(static_cast<IFireMsg*>(this), 0xa6b79602);
        }
        Run();
    }
    return true;
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
