// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIWinProc_00ab4a1c_VT {        // vtable 00ab4a1c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4BudgetUIWinProc_00ab4a2c_VT {        // vtable 00ab4a2c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4BudgetUIWinProc_00ab4a40_VT {        // vtable 00ab4a40, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ShowWindow();   // +0x18
    virtual int HideWindow();   // +0x1c
    virtual int Update();   // +0x20
    virtual int IsVisible();   // +0x24
};
// ---- end generated types ----
//@@block 00768130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
extern void* DAT_00a80810;
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
struct RStr { void* vt; char* start; char* finish; char* eos; int x; };
struct W {
    V1 virtual void AddRef(); virtual void Release(); virtual W* Up();
    V4 V1 virtual void SetVal(int);
    V1 virtual W* Top();
    V4 V4 V1 V1 V1 virtual void Show();
    V4 V4 V1 V1 V1 virtual W* Find(unsigned);
    V1 virtual char Get(unsigned, unsigned, W**);
    V4 V4 V1 V1 virtual void Text(void*, int);
    V16 V1 V1 virtual char Hit(int);
    virtual void SetFlag(int,int);
    V4 V1 V1 V1 virtual void Sty(int);
};
struct Tax {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V1 virtual float Rate(int);
};
struct TS { V16 V16 V16 V4 virtual Tax* Get(); };
struct GM {
    V4 V4 V1 virtual void Add(int, W*, int);
    V16 V4 V4 V1 V1 V1 virtual void A(int);
    V1 V1 V1 virtual void B(W*);
};
GM* __cdecl FUN_00913c46();
struct S5C { V4 V4 V1 V1 virtual void A(); V1 V1 virtual void B(); };
struct SE0 { V4 V1 V1 virtual void Rm(W*); V1 V1 V1 virtual void Add(W*, int); };
struct SC4 { V1 V1 V1 virtual int Get(); };
extern TS* DAT_00b43cec;
extern S5C* DAT_00b43d5c;
extern SE0* DAT_00b43ce0;
extern SC4* DAT_00b43dc4;
struct Bud {
    void DisplayTaxes();
    void FUN_00764d50(unsigned, unsigned, void*);
    void FUN_00766d00(); void FUN_00764850(); void FUN_00767990();
};
#pragma code_seg(".text$00768130")
void Bud::DisplayTaxes()
{
    W* A;
    W* B;
    RStr s;
    char* p;
    W* top;
    W* win;
    Tax* nw;
    Tax* od;
    float* cur;
    int i;
    float u;
    unsigned pct;
    unsigned whole;
    SC4* sv;
    GM* g;
    W* t2;

    A = 0;
    B = 0;
    s.start = 0; s.finish = 0; s.eos = 0;
    p = (char*)FUN_0090cf54(8);
    s.eos = p + 8; s.start = p; s.finish = p;
    *p = 0;
    s.vt = &DAT_00a80810;
    s.x = 0;
    top = F(W*,0x10)->Up()->Top();
    win = top->Find(0xaa3ac002);
    if (F(Tax*,0x14) == 0) {
        nw = DAT_00b43cec->Get();
        od = F(Tax*,0x14);
        if (nw != od) {
            if (nw != 0)
                nw->AddRef();
            F(Tax*,0x14) = nw;
            if (od != 0)
                od->Release();
        }
    }
    i = 0;
    cur = &F(float,0x150);
    do {
        if (A != 0) {
            W* o = A;
            A = 0;
            o->Release();
        }
        if (win->Get(i + 0x200, 0x612ce0c3, &A)) {
            u = F(Tax*,0x14)->Rate(i) * 10.0f + 12582912.0f;
            pct = *(int*)&u + 0xb4c00000;
            *cur = (float)pct;
            A->SetVal(pct);
            whole = pct / 10;
            FUN_00764d50(whole, pct - whole * 10, &s);
            if (B != 0) {
                W* o = B;
                B = 0;
                o->Release();
            }
            if (top->Get(i + 0x100, 0x231a1c57, &B)) {
                B->Text(&s, 0);
                B->Sty(0x8000);
                B->Sty(0x400);
            }
        }
        i++;
        cur++;
    } while (i < 12);
    FUN_00766d00();
    win->SetFlag(1, 1);
    win->SetFlag(0x800, 1);
    win->Show();
    win->SetFlag(0x800, 0);
    DAT_00b43d5c->A();
    DAT_00b43ce0->Add(win, 1);
    FUN_00913c46()->B(win);
    if (top->Find(0xaa3ac002)->Hit(1)) {
        FUN_00764850();
        t2 = F(W*,0x10)->Up()->Top()->Find(0xaa3ac002);
        t2->SetFlag(1, 0);
        FUN_00913c46()->Add(0xf, t2, 0);
        DAT_00b43d5c->B();
        FUN_00767990();
    }
    sv = DAT_00b43dc4;
    g = FUN_00913c46();
    g->A(sv->Get());
    DAT_00b43ce0->Rm(win);
    s.vt = &DAT_00a80810;
    if (s.start != 0)
        FUN_0090cf63(s.start);
    if (B != 0)
        B->Release();
    if (A != 0)
        A->Release();
}
#pragma code_seg()





