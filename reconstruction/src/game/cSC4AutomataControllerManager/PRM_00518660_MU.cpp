// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataControllerManager_00a96020_VT_00518660 {        // vtable 00a96020, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00518660(int, int);   // +0x0
    virtual int slot1_00518660();   // +0x4
    virtual int slot2_00518660();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataControllerManager_00a96058_VT_00518660 {        // vtable 00a96058, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00518660(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00518660(int, int, int);   // +0x18
    virtual int RemoveController_00518660(int);   // +0x1c
    virtual int RemoveController_8_00518660(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00518660(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00518660(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00518660(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00518660(int, int);   // +0x30
    virtual int AddControllers_00518660(int);   // +0x34
    virtual int RemoveControllers_00518660(int);   // +0x38
    virtual int MoveControllers_00518660(int);   // +0x3c
    virtual int MoveController_00518660(int);   // +0x40
    virtual int GetController_00518660(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00518660(int, int);   // +0x48
    virtual int GetController_19_00518660(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00518660(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00518660(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00518660(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00518660(int);   // +0x5c
    virtual int GetControllerTime_00518660();   // +0x60
};
struct cISC4AutomataControllerManager_VT_00518660 {        // interface of cSC4AutomataControllerManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00518660(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00518660(int, int, int);   // +0x18
    virtual int RemoveController_00518660(int);   // +0x1c
    virtual int RemoveController_8_00518660(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00518660(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00518660(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00518660(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00518660(int, int);   // +0x30
    virtual int AddControllers_00518660(int);   // +0x34
    virtual int RemoveControllers_00518660(int);   // +0x38
    virtual int MoveControllers_00518660(int);   // +0x3c
    virtual int MoveController_00518660(int);   // +0x40
    virtual int GetController_00518660(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00518660(int, int);   // +0x48
    virtual int GetController_19_00518660(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00518660(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00518660(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00518660(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00518660(int);   // +0x5c
    virtual int GetControllerTime_00518660();   // +0x60
};
// ---- end generated types ----
//@@block 00518660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tm51_00518660 { V4 V1 virtual const char* GetName(); };
struct Au51_00518660 { V1 V1 virtual void f8(); virtual void fc(); virtual void f10(); V1 V1 virtual Tm51_00518660* GetTmpl(); V4 V1 V1 V1 virtual void SetTmpl(void*); };
#include <hash_map>
#include <list>
typedef std::hash_map<unsigned long, std::list<Au51_00518660*> > M51_00518660;
struct Grid51_00518660 { char c; void FUN_00517a90(Au51_00518660*); };
struct Mgr51_00518660 { V16 V1 virtual void* Find(Tm51_00518660*); };
struct RZ51_00518660 { void* vt; char* b; char* e; char* c; int x; };
void* FUN_0090cf54_00518660(unsigned);
void FUN_0090f574_00518660(RZ51_00518660*, const char*, ...);
void FUN_0090cf63_00518660(void*);
extern char DAT_00a80810_00518660;
struct Self51_00518660 { char pad[0x11]; unsigned char inited; char pad2[0xa]; Grid51_00518660 grid; char pad3[0x27]; Mgr51_00518660* mgr; char pad4[0x10]; M51_00518660 hash; void FUN_00518660(); };
#pragma code_seg(".text$00518660")
void Self51_00518660::FUN_00518660()
{
    if (inited)
    {
        M51_00518660::iterator it;
        for (it = hash.begin(); it != hash.end(); ++it)
        {
            std::list<Au51_00518660*> &l = (*it).second;
            std::list<Au51_00518660*>::iterator p = l.begin();
            while (p != l.end())
            {
                Au51_00518660* a = *p;
                if (!a)
                {
                    continue;
                    ++p;
                }
                Tm51_00518660* t = a->GetTmpl();
                void* r = mgr->Find(t);
                if (r == 0)
                {
                    RZ51_00518660 s;
                    s.b = 0;
                    s.e = 0;
                    s.c = 0;
                    char* q = (char*)FUN_0090cf54_00518660(8);
                    s.c = q + 8;
                    s.b = q;
                    s.e = q;
                    *q = 0;
                    (s.vt) = &DAT_00a80810_00518660;
                    s.x = 0;
                    FUN_0090f574_00518660(&s, "Couldn't find automata controller template '%s' in scripts.  Removing controller.\n", t->GetName());
                    p = l.erase(p);
                    a->f10();
                    a->f8();
                    (s.vt) = &DAT_00a80810_00518660;
                    if (s.b)
                    {
                        FUN_0090cf63_00518660(s.b);
                    }
                }
                else
                {
                    a->SetTmpl(r);
                    a->fc();
                    grid.FUN_00517a90(a);
                    ++p;
                }
            }
        }
    }
}
#pragma code_seg()
