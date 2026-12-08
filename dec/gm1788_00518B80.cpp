// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
// NM 00518B80: fixed draft bugs (Begin() got an uninitialised iterator pointer; F3Msg new size 4 -> 0x2c; time copy taken after t->sec = v, block-scoped); remains: orig copies the 6-byte F3Time memberwise (word load), and reloads cur.n at the loop head (11 lines)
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
//@@block 00518B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct F3Time { float sec; short wrap; void Sub(float); long Normalize(); };
struct F3Ctl { V1 V1 virtual void Release(); V1 virtual void Stop(); V16 V4 V4 V4 V1 V1 virtual char Done(); virtual char Dead(); virtual char Active(); virtual void Tick(int, int, F3Time*); };
struct F3LN { F3LN* next; F3LN* prev; F3Ctl* c; };
struct F3HN { F3HN* next; int key; F3LN* list; };
struct F3It { F3HN* n; void* t; F3HN* Advance(); };
struct F3Tab { unsigned char Begin(F3It*); };
struct F3Grid { void Remove(F3Ctl*); };
struct F3Msg {
    virtual void v0(); virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void Set12(void*);
    F3Msg();
    char pad[0x28];
    static void* operator new(unsigned);
};
struct F3Srv { V1 V1 V1 virtual void Post(F3Msg*); };
struct F3Tool { V4 V1 V1 virtual char On(); };
struct F3View { V16 V16 V4 V4 V1 V1 V1 virtual F3Tool* A(); virtual F3Tool* B(); };
struct F3Clock { V4 V4 V1 V1 virtual unsigned Secs(); V1 V1 virtual unsigned Ticks(); };
extern F3View* DAT_00b43cec;
extern F3Srv* DAT_00b43ccc;
extern "C" void FUN_0090cf63(void*);
struct F3Mgr {
    char pad0[0x18]; F3Clock* m_18; F3Grid m_1c; char pad1[0x34 - 0x1d]; F3Time m_34; F3Time m_3c;
    char pad2[0x55 - 0x44]; char m_55; char pad3[2]; F3Tab m_58;
    void UpdateControllers();
    void DoAnimationTick(int a1, int a2);
};
#pragma code_seg(".text$00518B80")
void F3Mgr::DoAnimationTick(int a1, int a2)
{
    unsigned ticks = m_18->Ticks();
    F3Time* t = &m_34;
    unsigned secs = m_18->Secs();
    float v = (float)secs + (float)ticks * 0.016666668f;
    if (v < t->sec)
    {
        t->wrap++;
    }
    t->sec = v;
    F3Time dt;
    {
        F3Time copy = *t;
        copy.Sub(m_3c.sec);
        dt.wrap = copy.wrap - m_3c.wrap;
        dt.sec = copy.sec;
    }
    t->Normalize();
    F3Tool* p1 = DAT_00b43cec->A();
    F3Tool* p2 = DAT_00b43cec->B();
    if (m_55 != 0)
    {
        if (((p1 && p1->On()) || (p2 && p2->On())))
        {
            UpdateControllers();
            F3It it;
            m_58.Begin(&it);
            F3It cur;
            cur.n = it.n;
            void* c_442 = it.t;
            cur.t = c_442;
            if (it.n != 0)
            {
                F3HN* nx;
                do
                {
                    F3HN* h = cur.n;
                    F3LN* n = h->list->next;
                    if (n != h->list)
                    {
                        do
                        {
                            F3Ctl* c = n->c;
                            if (c->Active())
                            {
                                c->Tick(a2, a1, &dt);
                            }
                            if (c->Done() && c->Dead())
                            {
                                F3LN* nn = n->next;
                                {
                                    F3LN* pv = n->prev;
                                    pv->next = nn;
                                    F3LN* *ps_prev = &nn->prev;
                                    *ps_prev = pv;
                                }
                                FUN_0090cf63(n);
                                F3Srv* srv = DAT_00b43ccc;
                                n = nn;
                                {
                                    F3Msg* m = new F3Msg;
                                    m->AddRef();
                                    F3Msg* c_620 = m;
                                    c_620->SetType(0xea298d50);
                                    c_620->Set12(c);
                                    srv->Post(c_620);
                                    c_620->Release();
                                }
                                m_1c.Remove(c);
                                c->Stop();
                                h = cur.n;
                                c->Release();
                            }
                            else
                            {
                                n = n->next;
                            }
                        }
                        while (n != h->list);
                    }
                    nx = h->next;
                    if (nx == 0)
                        nx = cur.Advance();
                    cur.n = nx;
                }
                while (nx);
            }
        }
    }
    F3Time c_584 = m_34;
    m_3c = c_584;
}
#pragma code_seg()

