// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int GetManager();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage(int, int);   // +0x18
    virtual int GetPhase();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite(int, int, int, int);   // +0x18
    virtual int IgniteCell(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell(int, int, int);   // +0x20
    virtual int QuickBurnCell(int, int);   // +0x24
    virtual int IgniteCellRadius(int, int, int, int);   // +0x28
    virtual int Extinguish(int);   // +0x2c
    virtual int BurnDown(int);   // +0x30
    virtual int SetCause(int);   // +0x34
    virtual int GetCause();   // +0x38
    virtual int GetFireCountInCellRect(int);   // +0x3c
    virtual int GetFireCount();   // +0x40
};
struct cIGZMessageTarget2_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540_();   // +0xc
    virtual int GetManager__();   // +0x10
    virtual int GetID_____0x621CDA33();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body_(int, int);   // +0x18
    virtual int GetPhase_____0xC0_();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus_(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID_(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount_(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z_(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1_(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant_(int);   // +0x2c
    virtual int BurnDown_occupant_(int);   // +0x30
    virtual int SetCause_uint32_(int);   // +0x34
    virtual int GetCause__();   // +0x38
    virtual int GetFireCountInCellRect_rect_const__(int);   // +0x3c
    virtual int GetFireCount__();   // +0x40
};
// ---- end generated types ----
//@@block 0057B640
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct FMgr { V4 V4 V4 V1 virtual void Start(void *, int, int, unsigned, int, int); V1 virtual char Stop(void *, unsigned); };
struct Cam { V64 V4 V4 virtual FMgr *Mgr(); };
extern Cam *DAT_00b43cec;
struct Mg2 { V16 V4 V1 virtual void F(void *, int, int); };
extern Mg2 *DAT_00b43d0c;
extern "C" void FUN_0090cf63(void *);
struct FA { V1 V1 virtual void Rel(); V1 V1 virtual unsigned Id(); V4 V1 V1 V1 virtual unsigned long Kind(); };
struct FB { virtual void g(); };
struct Fire : FA, FB { };
struct LNode { LNode *next, *prev; Fire *val; };
struct KSet { unsigned Erase(const unsigned long &); };
struct Inst {
    char p0[0xc]; char mc[0xb8]; unsigned char c4; char p1[0x1b]; LNode *e0; char p2[0xc]; KSet f0;
    void Send(FB *, unsigned char);
    bool Kill(Fire *f);
};
#pragma code_seg(".text$0057B640")
bool Inst::Kill(Fire *f)
{
    LNode *head = e0;
    for (LNode *it = head->next; it != e0; it = it->next)
    {
        if (it->val == f)
        {
            Send(f, 0);
            if (DAT_00b43cec->Mgr()->Stop(mc, f->Id()))
            {
                int long kind = f->Kind();
                LNode *o;
                for (o = e0->next; o != head; o = o->next)
                {
                    Fire *x = o->val;
                    if (x != f && x->Kind() == kind)
                    {
                        DAT_00b43cec->Mgr()->Start(mc, 0, 0, x->Id(), c4, 0);
                        break;
                    }
                }
                if (o == head)
                {
                    f0.Erase(kind);
                }
            }
            DAT_00b43d0c->F((char *)f + 4, 1, 0);
            LNode *nx = it->next;
            {
                LNode *p = it->prev;
                p->next = nx;
                nx->prev = p;
            }
            Fire *v = it->val;
            if (v != 0)
            {
                v->Rel();
            }
            FUN_0090cf63(it);
            break;
        }
    }
    return false;
}
#pragma code_seg()

