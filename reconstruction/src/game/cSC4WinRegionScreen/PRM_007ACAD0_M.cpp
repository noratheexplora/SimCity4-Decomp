//@@block 007ACAD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RCity { char p[8]; int x; int z; };
struct View {
  RCity* FUN_007b3a80(int, int);
  RCity* FUN_0074c6e0();
  void FUN_007b5dd0(int, int);
  void FUN_007b2430(int);
  void FUN_007b2410(int, int);
  void FUN_007b30b0(bool, int);
  void FUN_007b5e20(unsigned, unsigned);
  void FUN_007b3110(RCity*, void*);
};
struct Timer { unsigned FUN_00890198(); void FUN_0089058f(); };
struct W { V16 V16 V4 V4 virtual unsigned fa0(); };
W* FUN_00913c72();
struct Ent { V16 V16 V4 V4 V1 V1 V1 virtual char fac(); };
struct Reg { V4 V4 V1 V1 V1 virtual Ent** f2c(int, int); };
struct Sub { V4 V4 virtual Reg* f20(); };
struct App { V16 V16 V1 V1 virtual Sub* f88(); };
struct Snd { V4 V4 V1 V1 V1 virtual void f2c(int, int, int, int, int); };
extern Snd* DAT_00b43cb8;
extern App* DAT_00b43c94;
struct Scr { V64 V64 V4 V4 V4 V1 V1 V1 virtual void f23c(int, int);
  char GZOnMouseDownL(int x, int y, int fl);
  void FUN_007ac110();
  void FUN_007abdf0(int);
  char p4[0xdc]; View* view; char pe4[0xbc]; char b1a0; char p1a1[7]; int i1a8; char p1ac[0x24]; Timer timer; };
#pragma code_seg(".text$007ACAD0")
char Scr::GZOnMouseDownL(int x, int y, int fl)
{
    if (b1a0)
    {
        RCity* c = view->FUN_007b3a80(x, y);
        if (c && c == view->FUN_0074c6e0())
        {
            W* w = FUN_00913c72();
            if (timer.FUN_00890198() < w->fa0())
            {
                f23c(0x287259f6, 0x4a560000);
                return 1;
            }
        }
        view->FUN_007b5dd0(x, y);
        if (view->FUN_0074c6e0() == 0)
        {
            FUN_007ac110();
            return 1;
        }
    }
    View* c_57 = view;
    RCity* sel = c_57->FUN_0074c6e0();
    if (sel != 0)
    {
        if (DAT_00b43cb8)
        {
            DAT_00b43cb8->f2c(1, 0x2a5c322b, 0, 0, 0);
        }
        Reg* reg = DAT_00b43c94->f88()->f20();
        FUN_007abdf0(-1);
        view->FUN_007b2430(1);
        view->FUN_007b2410(0, 1);
        bool a_2 = i1a8 == 1;
        view->FUN_007b30b0(a_2, 0);
        Ent** e = reg->f2c(sel->x, sel->z);
        if (e && (*e)->fac())
        {
            view->FUN_007b5e20(0xca539340, 0xa551c50);
        }
        else
        {
            view->FUN_007b5e20(0xa8cd184, 0xa551c50);
        }
        b1a0 = 1;
        timer.FUN_0089058f();
        int rc[4];
        view->FUN_007b3110(sel, rc);
    }
    return 1;
}
#pragma code_seg()
