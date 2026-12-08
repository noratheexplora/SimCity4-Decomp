//@@block 00485710
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj { int a; int b; float f8; };
struct TS_00485710 {
  V64 V16 V4 V1 virtual void a85(int, int);
  V64 V1 V1 virtual void a152(int, int, int);
  V4 V1 V1 virtual void a159();
  char pad4[0x128]; char f12c; char pad12d[0x13]; long f140; char pad144[0x58]; int f19c; char pad1a0[0x10];
  Obj* f1b0; char pad1b4[4]; char f1b8; char pad1b9[0x23]; char f1dc;
  bool FUN_0099be0a();
  void FUN_00483920();
  void FUN_00483aa0();
  void FUN_00483a20(bool, bool);
  void FUN_004839a0();
  void FUN_0047b0d0();
  char FUN_004852a0(int, int);
  char FUN_0047b700();
  char FUN_0047cb70(int);
  void FUN_00485040(Obj*, int, unsigned int);
  void FUN_00484dd0(Obj*, int, unsigned int);
  void FUN_00484e10(Obj*, int, unsigned int);
  void FUN_00484d40(Obj*, int, unsigned int);
  void FUN_0047f0b0();
  unsigned FUN_0047e870();
  void FUN_0047c660();
  void FUN_00480170(Obj*, int);
  char FUN_00485710(int key, unsigned int mods);
};
#pragma code_seg(".text$00485710")
char TS_00485710::FUN_00485710(int key, unsigned int mods)
{
    bool c = FUN_0099be0a();
    if (c)
        return 1;
    f1b8 = c;
    bool shift = mods & 1;
    bool ctrl = (mods >> 1) & 1;
    bool alt = (mods >> 2) & 1;
    if (key == 0x1b)
    {
        f19c = 0;
        a85(f140, 1);
        return 1;
    }
    if (key == 0x43)
    {
        if (++f1dc == 7)
            f1dc = 0;
        a159();
        return 1;
    }
    if (key == 0x42)
    {
        FUN_00483920();
        return 1;
    }
    if (key == 0x54)
    {
        FUN_00483aa0();
        return 1;
    }
    if (key == 0x50)
    {
        FUN_00483a20(!shift, !(ctrl && !shift));
        return 1;
    }
    if (key == 0x46)
    {
        if (!shift && !ctrl)
        {
            FUN_004839a0();
            return 1;
        }
        FUN_0047b0d0();
        return 1;
    }
    if (key == 0x53)
    {
        if (ctrl)
        {
            if (shift)
            {
                a152(0, 1, 1);
                return 1;
            }
            if (alt)
            {
                a152(1, 1, 1);
                return 1;
            }
            FUN_004852a0(1, 1);
            return 1;
        }
        return 1;
    }
    if (key == 0x47)
    {
        FUN_0047b700();
        return 1;
    }
    if (key == 0x52)
    {
        a159();
        return 1;
    }
    if (key == 0x70)
    {
        FUN_0047cb70(0);
        return 1;
    }
    Obj* sel = f1b0;
    if (sel)
    {
        if (key == 0x25)
        {
            FUN_00485040(sel, key, mods);
            return 1;
        }
        if (key == 0x26)
        {
            FUN_00485040(sel, key, mods);
            return 1;
        }
        if (key == 0x27)
        {
            FUN_00485040(sel, key, mods);
            return 1;
        }
        if (key == 0x28)
        {
            FUN_00485040(sel, key, mods);
            return 1;
        }
        if (key == 0x21 || key == 0x22)
        {
            FUN_00484d40(sel, key, mods);
            return 1;
        }
        if (key == 0x4d)
        {
            FUN_00484dd0(sel, key, mods);
            return 1;
        }
        if (key == 0x44)
        {
            if (ctrl)
            {
                FUN_00484e10(sel, 0x44, mods);
                return 1;
            }
            return 1;
        }
        if (key == 0x2e || key == 8)
        {
            FUN_00480170(sel, 1);
            return 1;
        }
        if (key == 0x24)
        {
            if (sel->f8 != 0.0f)
            {
                sel->f8 = 0.0f;
                f12c = 1;
                FUN_0047f0b0();
                FUN_0047e870();
                return 1;
            }
            return 1;
        }
        if (key == 0x4e)
        {
            FUN_0047c660();
            return 1;
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile; key 0x52 returned before calling a159 (orig calls vslot 0x27c then returns); WinMgrCall28 returns bool (test al,al)
// improves: 00485710
