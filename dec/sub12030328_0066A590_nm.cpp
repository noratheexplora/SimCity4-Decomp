// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCExemplarResourceView_00aada9c_VT {        // vtable 00aada9c, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int SetKeyToView();   // +0x10
    virtual int PromptToSave();   // +0x14
    virtual int SetReadOnly(int);   // +0x18
};
// ---- end generated types ----
//@@block 0066A590
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RZS { char d[0x14]; RZS(const char* s); ~RZS(); };
struct IProp { V1 V1 virtual void Release(); virtual int Id(); };
struct IColl { V1 V1 virtual void Release(); virtual uint Count(); virtual char Get(uint i, int iid, IProp** o); };
struct IRes { V4 virtual char Get(IColl** o); };
struct IA { V1 V1 virtual void Release(); V4 virtual IRes* Coll(); virtual char Has(int id); };
struct IB { V1 V1 virtual void Release(); V4 V1 V1 virtual IRes* Coll(); virtual char Has(int id); };
struct IMgr { V1 V1 V1 virtual char Get(void* key, int iid, void* o, int a, int b); };
struct IView {
    virtual char QI(int iid, IView** o); V1 virtual void Release();
    V16 V16 V4 V1 V1 V1   virtual void Sel(int* a, int* b);
    V4 V1 V1 V1 virtual void Top(int* a);
    V64 V4 V1 virtual int Index(int a, int b);
};
struct IWin { V16 V16 V4 V4 V4 virtual void Msg(RZS& t, const RZS& c, int a, int b, int d); };
struct IQ { virtual char QI(int iid, IView** o); };
extern IMgr* DAT_00b43ca8;
struct View {
    virtual void v0();
    IWin* win; char _8[0xe8 - 8]; int kind; int _ec; char key[0xfd - 0xf0]; char dirty;
    V1 V1 V1 V1 V16 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual IQ* Find(int id);
    V64 V16 V16 V4 V4 V4 V4 V4 V1 V1 V1 V1 virtual void Refresh(int a);
    char FUN_006692e0(IProp* p);
    void editProperty();
};
#pragma code_seg(".text$0066A590")
void View::editProperty()
{
    IQ* q = Find(0x3a0f0f21);
    IMgr* mgr = DAT_00b43ca8;
    IB* pb = 0;
    IA* pa = 0;
    char changed = 0;
    int col = -1;
    int sel = -1;
    if (q == 0)
    {
        return;
    }
    IView* view;
    if (q->QI(0xdaa6b9be, &view))
    {
        int top;
        view->Sel(&col, &sel);
        view->Top(&top);
        sel = view->Index(0, sel);
        view->Release();
    }
    if (sel < 0)
    {
        return;
    }
    {
        char isA = kind == 0x5342861;
        char ok;
        if (isA)
        {
            ok = mgr->Get(key, 0x452160fb, &pb, 0, 0);
        }
        else
        {
            ok = mgr->Get(key, 0xa52160f5, &pa, 0, 0);
        }
        if (!ok)
        {
            return;
        }
        IRes* r;
        if (isA)
        {
            r = pb->Coll();
        }
        else
        {
            r = pa->Coll();
        }
        IColl* coll;
        if (r->Get(&coll))
        {
            if ((uint)sel < coll->Count())
            {
                IProp* prop;
                if (coll->Get(sel, 0x452160ec, &prop))
                {
                    char has;
                    if (isA)
                    {
                        has = pb->Has(prop->Id());
                    }
                    else
                    {
                        has = pa->Has(prop->Id());
                    }
                    if (has)
                    {
                        changed = FUN_006692e0(prop);
                    }
                    else
                    {
                        RZS msg("You cannot edit this property because it is inherited from a cohort and is not local to this object.\rYou may go edit the cohort, or create a new property here with the same name to override it.\rCohort properties are indicated by the letter 'C' following their name.");
                        win->Msg(msg, RZS("Cohort property"), 0, 1, 0);
                    }
                    ((IColl*)prop)->Release();
                }
            }
            coll->Release();
        }
        if (pa != 0)
        {
            pa->Release();
            pa = 0;
        }
        if (pb != 0)
        {
            pb->Release();
            pb = 0;
        }
        if (changed)
        {
            dirty = 1;
            Refresh(1);
        }
    }
}
#pragma code_seg()


// submitted: wave16-a; model claude-opus-5-5
// improves: 0066A590
