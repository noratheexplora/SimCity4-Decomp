//@@block 005FCA70
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
extern char PTR_FUN_00a80810_005FCA70[];
struct gm1533_RZSI_005FCA70 { VS4 VS1 virtual const char* CStr(); VS1 virtual unsigned Size(); };
struct gm1533_RZS_005FCA70 {
    void *vt;
    std::string s;
    int rc;
    gm1533_RZS_005FCA70() { vt = PTR_FUN_00a80810_005FCA70; rc = 0; }
};
struct TmpS_005FCA70 { void *vt; std::string s; int rc; TmpS_005FCA70(const char *p) : s(p) {} };
struct Lua_005FCA70 { VS4 VS1 VS1 virtual int Ref(); VS4 virtual void Pop(int); VS16 VS4 VS4 VS1 virtual void GetGlobal(const char*); VS16 VS16 VS1 VS1 virtual bool IsTable(int); };
struct LRef_005FCA70 { Lua_005FCA70* L; gm1533_RZS_005FCA70 name; int ref; bool bad; LRef_005FCA70(Lua_005FCA70*, const char*); };
#pragma code_seg(".text$005FCA70")
LRef_005FCA70::LRef_005FCA70(Lua_005FCA70* l, const char* nm)
{
    L = l;
    name.s = TmpS_005FCA70(nm).s;
    gm1533_RZSI_005FCA70* n = (gm1533_RZSI_005FCA70*)&name;
    if (n->Size())
    {
        L->GetGlobal(n->CStr());
        if (L->IsTable(-1))
        {
            ref = L->Ref();
            bad = false;
        }
        else
        {
            ref = -1;
            bad = true;
            L->Pop(1);
        }
    }

}
#pragma code_seg()



