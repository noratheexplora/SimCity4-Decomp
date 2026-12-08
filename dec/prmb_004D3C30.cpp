//@@block 004D3C30
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key { int a; uint b; uint c; int _pad_prm[3]; };
struct Occ {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual void* Prop();
};
struct WP { V1 V1 virtual void Release(); V4 virtual void f(void*); };
struct Win {
    virtual bool QI(uint, WP**);
    virtual void AddRef(); virtual void Release();
    V16 V4 virtual void Show();
    V4 V4 virtual void Reg(uint, void*, void*);
};
struct Hlp {
    int p[5]; int m14;
    int FUN_007d1ab0(Occ*);
    void FUN_007d1d10(int);
    void FUN_007d20e0();
};
struct Cli { V4 V1 V1 V1 V1 V4 V4 V4 V4 V4 V4 V4 V4 V4 V4 V1 virtual Hlp* h(); };
struct Cl2 { V1 V1 V1 virtual int f(); };
struct Mgr {
    V16 V4 V1 V1 V1 virtual void Rem(Win*);
    V4 V4 V1 V1 V1 V1 V1 virtual void Cam(int);
    V1 V1 V1 virtual int Mod(Win*);
};
struct Inp { V4 V1 V1 virtual void Rem(Win*); V1 V1 V1 virtual void Add(Win*, int); };
struct DWP {
    V4 V1 V1 virtual void Set(Occ*); virtual void Tgt(void*);
    void* FUN_004c5620(WP*);
};
struct AR { DWP* p; void FUN_005447b0(void*); int _pad_prm[2]; };
struct Tm {
    char c[0x18];
    void FUN_00932c23();
    char FUN_00932a4a(void*, int);
    char FUN_00932cb8(int, int);
    char FUN_00932a12();
    void FUN_00932afe();
};
struct Lis { V1 virtual void AddRef(); virtual void Release(); };
extern Cli* DAT_00b43dc4;
extern Inp* DAT_00b43ce0;
extern void* DAT_00b21848;
extern Occ* DAT_00b21840;
extern int DAT_00b21844;
extern Win* DAT_00b2184c;
extern int DAT_00a90b38;
char FUN_005fd480(void*, uint, uint*);
Win* FUN_005f9390(Key*, int, int);
void* FUN_005e55e0(int);
Mgr* FUN_00913c46();
void FUN_004c4ee0();
void FUN_004c4340();
void FUN_004c4370();
void FUN_004d3b40();
char FUN_004d3ae0();
void FUN_004d3bd0();
#pragma code_seg(".text$004D3C30")
short FUN_004d3c30(Occ* occ)
{
    uint id;
    char out = 0;
    char c = FUN_005fd480(occ->Prop(), 0x2a499f85, &id);
    {
        c = c;
        if (c == 0)
        {
            return c;
        }
    }
    {
        Key k;
        uint *ps_c = &k.c;
        *ps_c = id;
        Key k_s1;
        Win* win = FUN_005f9390(&k_s1, 0, 0x10000005);
        if (win)
        {
            Cli* c_13 = DAT_00b43dc4;
            Cli* cli = c_13;
            Tm tm;
            WP* wp;
            Lis* lis;
            char res;
            volatile int saved = cli->h()->m14;
            int cats = cli->h()->FUN_007d1ab0(occ);
            tm.FUN_00932c23();
            if (0 != cats)
            {
                cli->h()->FUN_007d1d10(cats);
                cli->h()->FUN_007d20e0();
                tm.FUN_00932a4a((void*)FUN_004c4ee0, 0);
                tm.FUN_00932cb8(0x14a, 0);
            }
            win->Show();
            {
                AR ar;
                if (win->QI(0x5386d516, &wp))
                {
                    void* m = FUN_005e55e0(0x18);
                    void* e;
                    e = m ? ((DWP*)m)->FUN_004c5620(wp) : 0;
                    DWP* d = ar.p;
                    ar.FUN_005447b0(e);
                    d->Set(occ);
                    wp->f((char*)d + 8);
                    wp->Release();
                }
                ar.p = 0;
                if (lis == 0)
                {
                    goto nolis;
                }
                lis = (Lis*)FUN_005e55e0(4);
                *(int*)lis = (int)&DAT_00a90b38;
                lis->AddRef();
                lis_ok:
                win->Reg(0x22ba0121, (void*)FUN_004c4340, lis);
                DAT_00b21848 = (void*)FUN_004d3b40;
                occ->AddRef();
                DAT_00b21840 = occ;
                DAT_00b21844 = 0;
                DAT_00b2184c = win;
                win->AddRef();
                win->Reg(0x22ba0121, (void*)FUN_004d3ae0, occ);
                {
                    Mgr* mgr = FUN_00913c46();
                    DAT_00b43ce0->Add(win, 1);
                    int mr = mgr->Mod(win);
                    DAT_00b43ce0->Rem(win);
                    DAT_00b21848 = 0;
                    res = mr == 0;
                    occ->Release();
                    DAT_00b21840 = 0;
                    DAT_00b21844 = 0;
                    win->Release();
                    DAT_00b2184c = 0;
                    if (res)
                    {
                        win->Reg(0x22ba0121, (void*)FUN_004d3bd0, occ);
                    }
                    DWP* d = ar.p;
                    win->Reg(0x22ba0121, (void*)FUN_004c4370, lis);
                    d->Set(0);
                    mgr->Rem(win);
                    win->Release();
                    mgr->Cam(((Cl2*)c_13)->f());
                    if (cats)
                    {
                        cli->h()->FUN_007d1d10(cats);
                        cli->h()->FUN_007d20e0();
                        tm.FUN_00932a12();
                    }
                    if (lis)
                    {
                        lis->Release();
                    }
                    ((Lis*)d)->Release();
                    tm.FUN_00932afe();
                    out = res;
                }
            }
            return out;
            Lis* c_367 = lis;
            lis = 0;
            nolis:
            goto lis_ok;
        }
        k_s1.a = 0;
        k_s1.b = 0x96a006b0;
    }
}
#pragma code_seg()
