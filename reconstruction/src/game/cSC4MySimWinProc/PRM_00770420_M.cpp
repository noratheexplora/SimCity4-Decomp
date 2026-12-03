//@@block 00770420
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj { V4 V4 virtual const char* name(); };
struct IVeh {
	V1 virtual void AddRef(); virtual void Release(); virtual IObj* obj();
	V4 V4 V4 V1 V1 V1 virtual int v4c(); virtual char v50();
	V16 V16 V4 virtual void vE4(void*); virtual void vE8(void*);
};
struct IX { V1 V1 virtual void Release(); V4 virtual void* v1c(); };
struct IF18 { V16 V16 V16 V4 V4 V4 virtual char vF0(unsigned, void**); };
struct IBO { V64 V16 V16 V16 V1 virtual char v1c4(unsigned, IF18**); };
struct IBtn { V1 V1 virtual void Release(); virtual IBO* get(); };
struct IWin { V16 V16 V1 V1 V1 virtual int has(unsigned); V1 virtual char find(int, int, IBtn**); };
struct IScr { V1 V1 virtual void Release(); virtual IWin* win(); V1 V1 V1 virtual void set(void*); };
struct IRoot;
struct IMgr { V4 V4 V1 V1 V1 virtual IRoot* root(); };
struct IApp { V1 V1 V1 virtual IMgr* mgr(); };
struct IGlob { V4 V1 V1 virtual void v18(IWin*); V1 V1 V1 virtual void v28(IWin*, int); };
struct IFw { V16 V4 V1 V1 V1 virtual void v5c(IWin*); V16 V1 virtual int vA4(IWin*); };
struct Pause { int d; void FUN_005f9320(int, int, int, int); void FUN_005f9360(); };
struct Str { void* vt; char* d; int pad[3]; void FUN_0040ae00(const char*); };
struct Key { int t; int g; int i; };
struct Ref { IX* p; void** FUN_004f20a0(); };
extern "C" char FUN_005f9480(Key*, IRoot*, unsigned, unsigned, IScr**);
extern "C" char FUN_009afd9d(IRoot*, unsigned, Str*);
extern "C" char FUN_009afd73(IWin*, unsigned, bool);
extern "C" void FUN_009aff08(IWin*, unsigned, int, int);
extern "C" void FUN_009afe1c(IWin*, IWin*);
extern "C" IFw* FUN_00913c46();
extern "C" char FUN_005fd480(void*, unsigned, int*);
extern "C" void FUN_0090cf63(void*);
extern IGlob* DAT_00b43ce0;
extern char DAT_00a80810;
struct Proc {
	char p0[0x10]; IApp* app; char p1[8]; IVeh* arr[11]; int sim; char p2[0x14]; int x60; int x64; int p3; int x6c; int x70; char x74; char p4[3]; Ref x78;
	void FUN_0076fdb0(IWin*);
	void FUN_0076ee90(int, char);
	void Show(char b);
};
#pragma code_seg(".text$00770420")
void Proc::Show(char b)
{
    if (x78.p)
    {
        IX* t = x78.p;
        x78.p = 0;
        t->Release();
    }
    x74 = b;
    IVeh* veh = arr[sim];
    if (!veh)
    {
        return;
    }
    veh->AddRef();
    Pause pause;
    pause.FUN_005f9320(0, 1, 1, 1);
    Key key;
    IScr* scr;
    key.t = 0;
    key.g = 0x96a006b0;
    scr = 0;
    key.i = b ? 0xabfaef15 : 0x4bf325e8;
    IMgr* mg = app->mgr();
    if (scr)
    {
        IScr* t = scr;
        scr = 0;
        t->Release();
    }
    if (FUN_005f9480(&key, mg->root(), 0xcbf32603, 0x5386d516, &scr))
    {
        IWin* w = scr->win();
        scr->set(this);
        Str s;
        s.FUN_0040ae00(veh->obj()->name());
        IMgr* m2 = app->mgr();
        FUN_009afd9d(m2->root(), 0xabf32693, &s);
        if (w->has(0x2c201cb0))
        {
            int n = veh->v4c();
            FUN_009afd73(w, 0x2c201cb0, true);
            FUN_009afd73(w, 0x2c201cb1, n >= 2);
            FUN_009afd73(w, 0x2c201cb2, n >= 3);
            if (x70 > n - 1)
            {
                x70 = n - 1;
            }
            FUN_009aff08(w, 0x2c201cb0, 3, x70 + 0x2c201cb0);
        }
        FUN_009afe1c(w, w);
        x64 = 0;
        x60 = b ? 0xe : 0x1c;
        FUN_0076fdb0(w);
        x6c = 0x34560000;
        FUN_009aff08(w, 0x34560000, x60, 0x34560000);
        DAT_00b43ce0->v28(w, 1);
        int have = FUN_00913c46()->vA4(w);
        DAT_00b43ce0->v18(w);
        if (have)
        {
            IBtn* btn = 0;
            if (w->find(x6c, 0x8810, &btn))
            {
                IF18* f18;
                if (btn->get()->v1c4(0x8c0855d4, &f18)
					&& f18->vF0(0xa52160f5, x78.FUN_004f20a0())
					&& veh->v50())
                {
                    char bb = b;
                    if (bb)
                    {
                        veh->vE8(x78.p);
                    }
                    else
                    {
                        veh->vE4(x78.p);
                    }
                    int val;
                    void* a_8 = x78.p->v1c();
                    if (FUN_005fd480(a_8, 0xebfc5e5e, &val))
                    {
                        FUN_0076ee90(val, bb);
                    }
                }
            }
            if (btn)
            {
                btn->Release();
            }
        }
        FUN_00913c46()->v5c(w);
        char* d = s.d;
        s.vt = &DAT_00a80810;
        if (d)
        {
            FUN_0090cf63(d);
        }
    }
    if (scr)
    {
        scr->Release();
    }
    pause.FUN_005f9360();
    veh->Release();
}
#pragma code_seg()
