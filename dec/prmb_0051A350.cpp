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
//@@block 0051A350
typedef unsigned long uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_009133da(uint);
void __cdecl FUN_0090cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(uint); V4 V1 V1 virtual void SetData(void*); Msg* FUN_009134d6(); };
struct MS { V1 V1 V1 virtual void Send(Msg*); };
extern MS* DAT_00b43ccc;
struct Ctrl { V1 V1 virtual void Release(); V1 virtual void Destroy(); V1 V1 V1 virtual uint Id(); };
struct Obj { V1 V1 virtual void Release(); };
struct LNode { LNode* next; LNode* prev; Ctrl* val; };
struct UNode { UNode* next; UNode* prev; W_prmw<uint> val; };
struct Filter { char pad[0x30]; UNode* lst; };
struct Grid { void FUN_005171d0(Ctrl*); };
struct SVal { void FUN_00517010(); };
struct HNode { HNode* next; uint key; LNode* list; };
struct CIt { HNode* n; void* t; };
struct HT { int a; HNode** b; HNode** e; int c; int d; void FUN_006f28f0(CIt*); void FUN_006f1530(CIt* ret, Obj* const* key); };
__forceinline UNode* ufind(UNode* f, UNode* l, uint v) { while (f != l && f->val != v) f = f->next; return f; }
struct Mgr { char p0[0x1c]; Grid grid; char p1[0x58 - 0x1d]; HT tbl; HT set; char FUN_0051a350(Filter* f, Obj* key); };
#pragma code_seg(".text$0051A350")
char Mgr::FUN_0051a350(Filter* f, Obj* key)
{
    HT* t = &tbl;
    {
        char removed = 0;
        {
            HNode* nd = t->b[(uint)key % (uint)((*(HNode** volatile*)&t->e) - t->b)];
            if (nd)
            {
                do
                {
                    if (nd->key == (uint)key)
                    {
                        break;
                    }
                    nd = nd->next;
                }
                while (nd);
                if (nd)
                {
                    LNode* c_124 = *(LNode* volatile*)&nd->list;
                    for (LNode* it = c_124->next; it != c_124;)
                    {
                        Ctrl* c = it->val;
                        UNode* c_10 = *(UNode* volatile*)&f->lst;
                        if ((*(UNode* volatile*)&f) && ufind(c_10->next, c_10, c->Id()) == c_10)
                        {
                            LNode* c_275 = it->next;
                            LNode* it_ip48 = c_275;
                        }
                        else
                        {
                            MS* ms = DAT_00b43ccc;
                            void* mem = FUN_009133da(0x2c);
                            Msg* m = mem ? ((Msg*)mem)->FUN_009134d6() : 0;
                            m->AddRef();
                            m->SetType(0xea298d50);
                            m->SetData(c);
                            ms->Send(m);
                            m->Release();
                            grid.FUN_005171d0(c);
                            c->Destroy();
                            c->Release();
                            LNode* nx = it->next;
                            LNode* pv = it->prev;
                            pv->next = nx;
                            removed = 1;
                            nx->prev = pv;
                            FUN_0090cf63(it);
                            it = nx;
                        }
                    }
                    if (nd->list->next == nd->list)
                    {
                        Obj* k = key;
                        Obj *k_s1;
                        {
                            CIt r;
                            set.FUN_006f1530(&r, &k_s1);
                            if (r.n)
                            {
                                ((SVal*)((char*)r.n + 8))->FUN_00517010();
                                key->Release();
                                {
                                    CIt c = r;
                                    {
                                        CIt c_s1;
                                        set.FUN_006f28f0(&c_s1);
                                    }
                                }
                            }
                        }
                        key->Release();
                        {
                            CIt c2;
                            c2.n = nd;
                            c2.t = t;
                            t->FUN_006f28f0(&c2);
                        }
                    }
                }
            }
        }
        return removed;
    }
}
#pragma code_seg()
