// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataControllerManager_00a96020_VT {        // vtable 00a96020, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataControllerManager_00a96058_VT {        // vtable 00a96058, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate(int, int, int);   // +0x18
    virtual int RemoveController(int);   // +0x1c
    virtual int RemoveController_8(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12(int, int);   // +0x30
    virtual int AddControllers(int);   // +0x34
    virtual int RemoveControllers(int);   // +0x38
    virtual int MoveControllers(int);   // +0x3c
    virtual int MoveController(int);   // +0x40
    virtual int GetController(int, int, int, int, int);   // +0x44
    virtual int GetController_18(int, int);   // +0x48
    virtual int GetController_19(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList(int);   // +0x54
    virtual int GetCompositeAttractionEffect(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion(int);   // +0x5c
    virtual int GetControllerTime();   // +0x60
};
struct cISC4AutomataControllerManager_VT {        // interface of cSC4AutomataControllerManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate(int, int, int);   // +0x18
    virtual int RemoveController(int);   // +0x1c
    virtual int RemoveController_8(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12(int, int);   // +0x30
    virtual int AddControllers(int);   // +0x34
    virtual int RemoveControllers(int);   // +0x38
    virtual int MoveControllers(int);   // +0x3c
    virtual int MoveController(int);   // +0x40
    virtual int GetController(int, int, int, int, int);   // +0x44
    virtual int GetController_18(int, int);   // +0x48
    virtual int GetController_19(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList(int);   // +0x54
    virtual int GetCompositeAttractionEffect(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion(int);   // +0x5c
    virtual int GetControllerTime();   // +0x60
};
// ---- end generated types ----
//@@block 00517880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IC { V1 V1 virtual void Release(); V1 virtual void S4(); };
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void S5(unsigned); V4 V1 V1 virtual void S12(IC *); Msg *ctor(); };
struct IMS { V1 V1 V1 virtual void S3(Msg *); };
struct LN { LN *next; LN *prev; IC *val; };
#include <hash_map>
#include <list>
typedef std::hash_map<unsigned long, std::list<IC*> > HM;
struct CGrid { long RemoveController(IC *); };
extern IMS *DAT_00b43ccc;
void *__cdecl FUN_009133da(unsigned);
struct Mgr {
    char p0[0x1c]; CGrid g1c; char p1d[0x58 - 0x1d]; HM m;
    char Remove(IC *c);
};
#pragma code_seg(".text$00517880")
char Mgr::Remove(IC *c)
{
    char res = 0;
    if (c)
    {
        HM::iterator it; for (it = m.begin(); it != m.end(); ++it)
        {
            std::list<IC*> &l = (*it).second;
            std::list<IC*>::iterator e;
            for (e = l.begin(); e != l.end(); ++e)
                if (*e == c)
                    break;
            if (e != l.end())
            {
                res = 1;
                l.erase(e);
                IMS *ms = DAT_00b43ccc;
                void *p = FUN_009133da(0x2c);
                Msg *msg;
                if (p != 0)
                    msg = ((Msg *)p)->ctor();
                else
                    msg = 0;
                msg->AddRef();
                msg->S5(0xea298d50);
                msg->S12(c);
                ms->S3(msg);
                msg->Release();
                g1c.RemoveController(c);
                c->S4();
                c->Release();
            }
        }
    }
    return res;
}
#pragma code_seg()

