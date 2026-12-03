// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlayerDrive_00a9d98c_VT_00565160 {        // vtable 00a9d98c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00565160(int, int);   // +0x0
    virtual int slot1_00565160();   // +0x4
    virtual int slot2_00565160();   // +0x8
    virtual int DoWinProcMessage_00565160(int, int);   // +0xc
    virtual int DoWinMsg_00565160(int, int, int, int, int);   // +0x10
};
struct cSC4ViewInputControlPlayerDrive_00a9d9b0_VT_00565160 {        // vtable 00a9d9b0, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_00565160();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_00565160(int);   // +0x24
    virtual int SetWindow_00565160(int);   // +0x28
    virtual int operator_new_00565160();   // +0x2c
    virtual int operator_new_12_00565160();   // +0x30
    virtual int CanHandleOccupant_00565160(int);   // +0x34
    virtual int OnKeyDown_00565160(int, int);   // +0x38
    virtual int OnKeyUp_00565160(int, int);   // +0x3c
    virtual int OnMouseDownL_00565160(int, int, int);   // +0x40
    virtual int OnMouseDownR_00565160(int, int, int);   // +0x44
    virtual int OnMouseUpL_00565160(int, int, int);   // +0x48
    virtual int OnMouseUpR_00565160(int, int, int);   // +0x4c
    virtual int OnMouseMove_00565160(int, int, int);   // +0x50
    virtual int Pick_00565160(int, int, int, int);   // +0x54
    virtual int OnMouseExit_00565160();   // +0x58
    virtual int slot23_00565160();   // +0x5c
    virtual int slot24_00565160();   // +0x60
    virtual int AmCapturing_00565160();   // +0x64
    virtual int slot26_00565160(int);   // +0x68
    virtual int EndInput_00565160();   // +0x6c
    virtual int PlayResultSound_00565160(int);   // +0x70
    virtual int FinalRelease_00565160();   // +0x74
};
// ---- end generated types ----
//@@block 00565160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define GV_00565160(T,a) (*(T*)(a))
struct Pr_00565160 { V4 V1 V1 virtual void *f18(); };
struct P { int m0; int m4; int m8; };
struct T { P *Get(); };
struct Grp_00565160 { char p[0xc]; T *mc; char p10[0x54]; P *m64;
    P *params() { if (m64) return m64; if (mc) return mc->Get(); return 0; } };
struct Sub_00565160 { V4 V1 V1 V1 virtual unsigned kind(); };
struct Av_00565160 {
    V1 virtual void addref(); virtual void release(); V1 V1 virtual Pr_00565160 *f14(); V16 V16 V1
    virtual void f9c(void *);
    V4 V4 V4 virtual void fd0(int, int, float, int, int, int, int);
    V4 V4 V4 V1 V1 virtual Grp_00565160 *f10c();
};
struct Occ_00565160 { V16 V16 V16 V1 V1 virtual Av_00565160 *fc8(); };
struct Win {
    V1 V1 V1 virtual void *f0c(); V4 virtual void f20(int); V1 V1 virtual void f2c(int, int); virtual bool f30(); virtual bool f34();
    V16 V4 V4 V1 V1 V1 virtual void fa4(unsigned); V4 V4 V4 V1 virtual void fdc(int);
};
struct X { V4 V1 virtual void f14(int); };
struct Xs_00565160 { V64 V4 V4 virtual X *f120(); };
struct Rel_00565160 { V1 V1 virtual void release(); };
struct RP_00565160 { Rel_00565160 *p; void clear() { Rel_00565160 *q = p; if (q) { p = 0; q->release(); } } };
struct SL_00565160 { V1 V1 V1 virtual void f0c(void *, unsigned); V1 virtual void f14(int); V1 virtual void f1c(int); virtual void f20(int); virtual void f24(int); };
struct Wnd_00565160 { V16 V16 V1 V1 virtual void f88(Av_00565160 *); };
struct Trk_00565160 { int Track(void *, int, int, int); };
struct Cy_00565160 { char p[0xf10]; unsigned char level; };
struct Ci_00565160 { V16 V16 V4 V1 V1 virtual Cy_00565160 *f98(); };
struct Timer_00565160 { void Stop(); void Reset(); };
bool __cdecl SetWinVis_00565160(void *, unsigned, bool, bool);
bool __cdecl GetProp_00565160(void *, unsigned, unsigned *);
SL_00565160 *__cdecl AEMS_00565160();
char __cdecl SetWinEn_00565160(void *, int, bool);
struct S {
    char p0[0x1c]; Win *m1c; char p20[8]; char m28[8]; Av_00565160 *m30; Trk_00565160 *m34;
    void Stop(); void ShowUI_00565160(int); void Pause_00565160(bool);
    void Run(Occ_00565160 *occ, int);
};
#define F_00565160(T,o) (*(T*)((char*)this+(o)))
#pragma code_seg(".text$00565160")
void S::Run(Occ_00565160 *occ, int)
{
    if (!occ) return;
    X *xx = GV_00565160(Xs_00565160*, 0xb43cec)->f120();
    if (xx) xx->f14(0);
    Av_00565160 *av = occ->fc8();
    if (av) {
        Stop();
        if (F_00565160(Rel_00565160*, 0x60)) {
            F_00565160(RP_00565160, 0x60).clear();
            m1c->fa4(0xab73510c);
        }
        m1c->fdc(1);
        SetWinVis_00565160(m1c->f0c(), 0x43, 0, 0);
        unsigned val;
        if (!GetProp_00565160(av->f14()->f18(), 0x2be8fbf3, &val))
            val = ((Sub_00565160*)((char*)av + 4))->kind() == 0x480e6151 ? 0x6be8846c : 0x0be8824f;
        ShowUI_00565160(val);
        Pr_00565160 *pr = av->f14();
        SL_00565160 *sl = AEMS_00565160();
        sl->f0c(pr->f18(), 0xcbbba52f);
        AEMS_00565160()->f14(0);
        int v = GV_00565160(int, 0xb229a8);
        AEMS_00565160()->f1c(v);
        AEMS_00565160()->f20(v);
        AEMS_00565160()->f24(v);
        Av_00565160 *old = m30;
        if (av != old) {
            av->addref();
            m30 = av;
            if (old) old->release();
        }
        m30->fd0(0x10, 0, -1.0f, 0, 0, 0, 0);
        F_00565160(Wnd_00565160*, 0x8c)->f88(m30);
        F_00565160(int, 0x40) = 0x3d2c0831;
        int w = 1, h = 5;
        Grp_00565160 *g = m30->f10c();
        if (g) {
            P *pp = g->params();
            if (pp) {
                F_00565160(int, 0x40) = pp->m8;
                w = pp->m0;
                h = pp->m4;
            }
        }
        w--;
        h--;
        int lvl = 2;
        Cy_00565160 *cy = GV_00565160(Ci_00565160*, 0xb43c94)->f98();
        if (cy) lvl = cy->level;
        m1c->f2c(w, (lvl > 0) + 4);
        m1c->f20(h);
        if (F_00565160(void*, 0xa4)) {
            void *a4 = F_00565160(void*, 0xa4);
            SetWinEn_00565160(a4, 0x4992046a, m1c->f30());
            a4 = F_00565160(void*, 0xa4);
            SetWinEn_00565160(a4, 0xe9920494, m1c->f34());
        }
        Trk_00565160 *tr = m34;
        F_00565160(char, 0x44) = 1;
        F_00565160(char, 0x45) = 0;
        if (tr)
            F_00565160(int, 0x38) = tr->Track(m30->f14(), 6, 0, 0);
        av->f9c(m28);
        Timer_00565160 *ti = &F_00565160(Timer_00565160, 0x48);
        ti->Stop();
        ti->Reset();
        Pause_00565160(false);
    }
}
#pragma code_seg()









