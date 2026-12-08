// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TutorialUIWinProc_VT {        // vtable 00a86378, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 00443180
typedef unsigned int u32;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G831 {
    virtual bool QI(u32 id, void **pp);   // 0
    virtual int AddRef();                 // 1
    virtual int Release();                // 2
    virtual G831 *Get0c();                // 3
    V1                                    // 4
    virtual void F14();                   // 5
    V1 V1 V1                              // 6-8
    virtual G831 *F24();                  // 9
    V1                                    // 10
    virtual int F2c();                    // 11
    virtual G831 *F30();                  // 12
    V4 V1 V1 V1                           // 13-19
    virtual int F50();                    // 20
    V4 V4 V1 V1 V1                        // 21-31
    virtual void F80(u32 id, void *fn, G831 *w);   // 32
    V4                                    // 33-36
    virtual bool F94(int t, u32 id, void **pp);    // 37
    V4 V1 V1                              // 38-43
    virtual void FB0(int a, int b);       // 44
    V16 V4 V1 V1 V1                       // 45-67
    virtual void F110(int a, int b);      // 68
};
struct AR831 {
    G831 *p;
    void **PP();                  // 0x004F20A0
    AR831 &Set(G831 *q);          // 0x005447B0
    AR831 &Assign(const AR831 &o);   // 0x0054DB10
    __forceinline void Clear() { G831 *t = p; if (t) { p = 0; t->Release(); } }
};
struct MNode831 { int c; MNode831 *parent, *left, *right; };
struct Map831 { MNode831 *head; u32 size; void Erase(MNode831 *n); };   // 0x00426A60
extern Map831 g_map831;    // 0x00B2140C
extern G831 *g_b43dc4;     // 0x00B43DC4
void Cb442ef0();           // 0x00442EF0
struct cSC4TutorialUIWinProc831 {
    V4 V4 V1 virtual G831 *GetWin();   // slot 9
    char pad04[0x30]; AR831 m34; char b38;
    void tick_self(int a, int b, int c, G831 *d, G831 *e);   // 0x00442200
    void ShowUIHintsForUsers();
};
#pragma code_seg(".text$00443180")
void cSC4TutorialUIWinProc831::ShowUIHintsForUsers()
{
    G831 *w = GetWin();
    G831 *mgr = g_b43dc4;
    if (w == 0 || mgr == 0)
    {
        return;
    }
    if (g_map831.size != 0)
    {
        g_map831.Erase(g_map831.head->parent);
        g_map831.head->left = g_map831.head;
        g_map831.head->parent = 0;
        g_map831.head->right = g_map831.head;
        (g_map831.size) = 0;
    }
    mgr->Get0c()->F80(0x22ba0121, (void *)Cb442ef0, w);
    if (b38)
    {
        b38 = 0;
        return;
    }
    if (w->F50() == 0xb || w->F50() == 0xd || w->F50() == 0xc)
    {
        if (m34.p != 0)
        {
            {
                AR831 t;
                t.p = 0;
                G831 * c_53 = m34.p;
                if (c_53->QI(0x8810, (void **)&t.p))
                {
                    t.p->FB0(0, 200);
                }
                m34.Clear();
                if (t.p)
                {
                    t.p->Release();
                }
            }
            return;
        }
        else
        {
            return;
        }
    }
    if (w->F50() == 0x10)
    {
        int id = w->F2c();
        AR831 r;
        r.p = 0;
        if ((mgr->Get0c())->F94(id, 0x22ba0121, r.PP()))
        {
            w->F14();
            tick_self(4, 0, 0, r.p, r.p);
            r.p->F110(2, 1);
        }
        if (r.p == 0)
        {
            return;
        }
        r.p->Release();
        return;
    }
    {
        AR831 b;
        b.p = 0;
        b.Set(w->F30());
        G831 *bw = b.p;
        if (bw == 0)
            return;
        tick_self(4, 0, 0, bw, bw);
        bw->F110(2, 1);
        AR831 *m = &m34;
        if (m->p != bw)
        {
            AR831 q;
            q.p = 0;
            if (m->p)
            {
                if (m->p->QI(0x8810, q.PP()))
                    q.p->FB0(0, 200);
                m->Clear();
                q.Clear();
            }
            if (bw->QI(0x8810, q.PP()))
                q.p->FB0(0x7fffffff, 200);
            m->Assign(b);
            if (q.p)
                q.p->Release();
        }
        bw->Release();
    }
}
#pragma code_seg()
// submitted: wave7-c; model claude-opus-5-5
// fixes-bug: best draft calls b.Set() (005447B0, operator= that Releases the old pointer) on an uninitialised b.p and then zeroes b.p after reading it; original zeroes b.p BEFORE Set and never clears it after
