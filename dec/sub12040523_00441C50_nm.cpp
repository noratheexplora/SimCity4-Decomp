//@@block 00441C50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vc { int x, y, z; Vc() {} Vc(int a, int b, int c) : x(a), y(b), z(c) {} };
struct Rect { int a, b, c, d; char FUN_0043fde0(int,int); };
struct Lot { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual Rect* s5(); V4 V4 V4 V1 V1 virtual int s20(); };
struct Mgr { V1 virtual void AddRef(); virtual void Release(); V1 V16 V16 virtual char s36(int,int,Vc*,int); };
struct Cnv { V64 V16 V4 V4 V4 V1 V1 V1 virtual void s95(int,int,int*,int*); };
extern Mgr* DAT_00b43dc4;
extern Cnv* DAT_00b43cec;
extern int DAT_00b21200;
struct Tool { V4 V4 V1 virtual Lot* s9(); char pad[0x39 - 4]; char active; char f(int* px, int* py, int mode); };
#pragma code_seg(".text$00441C50")
char Tool::f(int* px, int* py, int mode)
{
    Mgr* g = DAT_00b43dc4;
    if (g)
    {
        g->AddRef();
        Vc v(DAT_00b21200, DAT_00b21200, DAT_00b21200);
        int ty = 0, tx = 0;
        if (g->s36(*px, *py, &v, 0))
        {
            DAT_00b43cec->s95(v.x, v.z, &ty, &tx);
            Lot* lot = s9();
            if (lot)
            {
                lot->AddRef();
                int t = lot->s20();
                if (t == 1 || t == 3 || t == 2 || t == 0x11 || t == 5)
                {
                    Rect r = *lot->s5();
                    switch (mode)
                    {
                    case 1:
                        if (active)
                        {
                            active = 0;
                            if (!r.FUN_0043fde0(ty, tx))
                            {
                                *px = r.c - 1;
                                *py = r.d - 1;
                            }
                        }
                        break;
                    case 0:
                        if (active && t != 3)
                        {
                            char c = r.FUN_0043fde0(ty, tx);
                            lot->Release();
                            g->Release();
                            return c;
                        }
                        break;
                    case -1:
                        {
                            if (!active)
                                active = r.FUN_0043fde0(ty, tx);
                            char c = active;
                            lot->Release();
                            g->Release();
                            return c;
                        }
                    }
                }
                lot->Release();
                g->Release();
                return 1;
            }
        }
        else if (mode == 1 && active)
        {
            active = 0;
        }
        g->Release();
        return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft: case 0 falls through into case -1 when its test fails (asm jumps to the release-both/return 1 block), case -1 returns without g->Release (asm releases both at 441E01-441E10), and the s36-false path falls off the end without returning 1
// improves: 00441C50
