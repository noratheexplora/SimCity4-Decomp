//@@block 00734B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ctl_00734B90 { V1 V1 virtual void Release(); V4 virtual void f1c(int); V4 V1 virtual int f34(); virtual void f38(int); };
struct Win { virtual bool QI(unsigned, void*); V1 virtual void Release(); V16 V16 V1 virtual bool f90(int, unsigned, Ctl_00734B90**); V64 V4 V4 V4 V1 V1 V1 virtual void f1d0(void*); };
struct Gui_00734B90 { V4 V1 V1 virtual void f18(Win*); V1 V1 V1 virtual void f28(Win*, int); };
struct App_00734B90 { V16 V4 V1 V1 V1 virtual void f5c(Win*); V16 V1 virtual int fa4(Win*); };
struct Key { unsigned a, b, c; };
extern int DAT_00b43cc0_00734B90;
extern Gui_00734B90* DAT_00b43ce0_00734B90;
extern int DAT_00ab3864_00734B90[];
Win* FUN_005f9390_00734B90(Key*, int, unsigned);
App_00734B90* FUN_00913c46_00734B90();
struct UI_00734B90 { int v; int sel; bool DoDialog(int*); };
#pragma code_seg(".text$00734B90")
bool UI_00734B90::DoDialog(int* out)
{
    bool ok = 0;
    Ctl_00734B90 *c;
    Key k;
    int app = DAT_00b43cc0_00734B90;
    int rc;
    if (app == 0)
    {
        return 0;
    }
    sel = *out;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0x69189a5f;
    Win* w = FUN_005f9390_00734B90(&k, app, 0x10000001);
    if (w)
    {
        w->f1d0(this);
        if (w->QI(0x5386d516, &c))
        {
            c->f1c(0);
            c->Release();
        }
        {
            Ctl_00734B90* d;
            if (w->f90(0x10, 0xa1336cc0, &d))
            {
                d->f38(DAT_00ab3864_00734B90[sel]);
                d->Release();
            }
        }
        {
            App_00734B90* a = FUN_00913c46_00734B90();
            DAT_00b43ce0_00734B90->f28(w, 1);
            rc = a->fa4(w);
            DAT_00b43ce0_00734B90->f18(w);
            ok = rc == 0xb;
            if (ok)
            {
                if (w->f90(0x10, 0xa1336cc0, &c))
                {
                    int val = c->f34();
                    for (int i = 0; i < 1; i++)
                    {
                        if (val == DAT_00ab3864_00734B90[i])
                        {
                            sel = i;
                            break;
                        }
                    }
                    c->Release();
                }
                *out = sel;
            }
            a->f5c(w);
        }
        w->Release();
    }
    return ok;
}
// submitted: wave11-c; model claude-opus-5-5
