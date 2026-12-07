//@@block 00590BC0
#include <vector>
#include <new>
struct Sub_590BC0_00590BC0 { virtual void v0_00590BC0(); virtual void v1_00590BC0(); virtual void v2_00590BC0(); virtual void v3(); virtual void Init(); };
struct Obj_590BC0_00590BC0 {
    virtual void v0_00590BC0(); virtual void v1_00590BC0(); virtual void v2_00590BC0(); virtual void v3(); virtual void v4();
    virtual void v5_00590BC0(); virtual void v6_00590BC0();
    virtual void AddRef();                 // 0x1c
    virtual void Release();                // 0x20
    virtual void v9_00590BC0(); virtual void v10_00590BC0(); virtual void v11_00590BC0(); virtual void v12_00590BC0();
    virtual void SetOwner(void *owner);    // 0x34
    Sub_590BC0_00590BC0 sub;
    Obj_590BC0_00590BC0();
    void Attach(int x);
    char pad[0x220 - 8];
};
struct ObjRef_590BC0_00590BC0 {
    Obj_590BC0_00590BC0 *p;
    ObjRef_590BC0_00590BC0(Obj_590BC0_00590BC0 *o) : p(o) { p->AddRef(); }
    ObjRef_590BC0_00590BC0(const ObjRef_590BC0_00590BC0 &o) : p(o.p) { p->AddRef(); }
    ~ObjRef_590BC0_00590BC0() { p->Release(); }
    ObjRef_590BC0_00590BC0 &operator=(const ObjRef_590BC0_00590BC0 &o);
};
struct Opts_590BC0_00590BC0 { char pad[0x33c]; bool flag; };
struct App_590BC0_00590BC0 { int a, b, c; Opts_590BC0_00590BC0 *opts; };
extern App_590BC0_00590BC0 *g_App_590BC0_00590BC0;
void *NewObj_5E55E0_00590BC0(unsigned n);
struct Mgr_590BC0_00590BC0 {
    char pad0[0xbe8];
    std::vector<ObjRef_590BC0_00590BC0> objects;      // 0xbe8
    std::vector<unsigned long> used;         // 0xbf4
    std::vector<unsigned long> freeSlots;    // 0xc00
    char pad1[0xca0 - 0xc0c];
    char ownerData[0xdec - 0xca0];           // 0xca0
    int attach;                              // 0xdec
    Obj_590BC0_00590BC0 *Get();
};
#pragma code_seg(".text$00590BC0")
Obj_590BC0_00590BC0 *Mgr_590BC0_00590BC0::Get()
{
    if (!freeSlots.empty())
    {
        unsigned long i = freeSlots.back();
        freeSlots.pop_back();
        used.push_back(i);
        return objects[i].p;
    }
    void *m = NewObj_5E55E0_00590BC0(0x220);
    Obj_590BC0_00590BC0 *o = m ? new (m) Obj_590BC0_00590BC0 : 0;
    o->sub.Init();
    o->SetOwner(ownerData);
    if (g_App_590BC0_00590BC0->opts->flag && attach)
        o->Attach(attach);
    used.push_back(objects.size());
    objects.push_back(ObjRef_590BC0_00590BC0(o));
    return o;
}
#pragma code_seg()
// submitted: wave28-a; model claude-opus-5-5
