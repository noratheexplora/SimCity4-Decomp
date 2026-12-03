// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT_0051DAA0 {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0051DAA0(int, int);   // +0x0
    virtual int slot1_0051DAA0();   // +0x4
    virtual int slot2_0051DAA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT_0051DAA0 {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051DAA0();   // +0x14
    virtual int GetAutomataGroup_0051DAA0();   // +0x18
    virtual int GetAutomataGroup_7_0051DAA0(int);   // +0x1c
    virtual int GetAdvisors_0051DAA0();   // +0x20
    virtual int GetOccupantGroupIDMap_0051DAA0();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051DAA0();   // +0x28
    virtual int GetOccupantGroup_0051DAA0(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051DAA0(int);   // +0x30
    virtual int CreateOccupantGroup_0051DAA0(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051DAA0(int);   // +0x38
    virtual int GetControllerTemplateMap_0051DAA0();   // +0x3c
    virtual int CreateControllerTemplate_0051DAA0(int, int);   // +0x40
    virtual int GetControllerTemplate_0051DAA0(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051DAA0();   // +0x48
};
struct cISC4AutomataScriptSystem_VT_0051DAA0 {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051DAA0();   // +0x14
    virtual int GetAutomataGroup_0051DAA0(int, int);   // +0x18
    virtual int GetAutomataGroup_7_0051DAA0(int);   // +0x1c
    virtual int GetOccupantGroupNameMap_0051DAA0();   // +0x20
    virtual int GetOccupantGroupIDMap_0051DAA0();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051DAA0();   // +0x28
    virtual int GetOccupantGroup_0051DAA0(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051DAA0(int);   // +0x30
    virtual int CreateOccupantGroup_0051DAA0(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051DAA0(int);   // +0x38
    virtual int GetControllerTemplateMap_0051DAA0();   // +0x3c
    virtual int CreateControllerTemplate_0051DAA0(int, int);   // +0x40
    virtual int GetControllerTemplate_0051DAA0(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051DAA0();   // +0x48
};
// ---- end generated types ----
//@@block 0051DAA0
#include <hash_map>
#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63_0051DAA0(void *);
extern "C" void *memmove(void *, const void *, unsigned);
struct LVal_0051DAA0 { V16 V4 V4 V4 virtual void s28(int); };
struct LNode_0051DAA0 { LNode_0051DAA0 *next, *prev; LVal_0051DAA0 val; };
struct Scr_0051DAA0 { char p0[0x18]; unsigned id; char p1[0x78 - 0x1c]; std::vector<unsigned long> vec; LNode_0051DAA0 *list; };
typedef std::hash_map<std::string, Scr_0051DAA0*> HM_0051DAA0;
struct H2_0051DAA0 { char m[0x10]; unsigned long v; };
__forceinline unsigned *ucopy_0051DAA0(unsigned *f, unsigned *l, unsigned *d) {
    unsigned *r;
    if (f == l) {
        r = d;
    } else {
        unsigned n = (char *)l - (char *)f;
        memmove(d, f, n);
        r = (unsigned *)((char *)d + n);
    }
    return r;
}
struct Sys_0051DAA0 {
    V4 V1 V1 V1 virtual H2_0051DAA0 *s7_0051DAA0(LVal_0051DAA0 *);
    char p[0x88]; HM_0051DAA0 tbl;
    char F();
};
#pragma code_seg(".text$0051DAA0")
char Sys_0051DAA0::F()
{
    char junk;
    HM_0051DAA0::iterator it;
    for (it = tbl.begin(); it != tbl.end(); ++it)
    {
        Scr_0051DAA0 *s = (*it).second;
        if (s->id == 0x4a1628c5 || s->id == 0x6a1628ba)
        {
            LNode_0051DAA0 **l = &s->list;
            std::vector<unsigned long> *v = &s->vec;
            if (l && v)
            {
                v->clear();
                LNode_0051DAA0 *p = (*l)->next;
                if (p != *l)
                {
                    do
                    {
                        H2_0051DAA0 *h = s7_0051DAA0(&p->val);
                        if (h)
                        {
                            v->push_back(h->v);
                        }
                        p = p->next;
                    }
                    while (p != *l);
                }
                LNode_0051DAA0 *q = (*l)->next;
                if (q != *l)
                {
                    do
                    {
                        LNode_0051DAA0 *d = q;
                        q = q->next;
                        d->val.s28(0);
                        FUN_0090cf63_0051DAA0(d);
                    }
                    while (q != *l);
                }
                (*l)->next = *l;
                (*l)->prev = *l;
            }
        }
    }
    return 1;
}
#pragma code_seg()


