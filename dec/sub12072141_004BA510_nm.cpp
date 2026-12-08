//@@block 004BA510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned unsigned uint;
struct Vec3 { float x, y, z; };
struct Inner { V4 V4 virtual void f20(void*); virtual void f24(Vec3*); };
struct Occ { V1 V1 virtual void Release(); virtual Inner* fc(); V4 V4 virtual int f30(); };
struct Mgr { V4 V1 virtual char f14(int, float, float); V4 V4 V4 virtual Occ* f48(); virtual void f4c(Occ*); virtual int f50(Occ*); };
struct Ui { V16 V16 V1 V1 virtual void f88(int); };
struct Terrain { V4 V4 V4 V1 virtual float f34(float, float); };
struct App { V16 V16 V4 V4 V1 V1 V1 virtual Ui* fac(); V16 V16 V4 V4 virtual Terrain* f150(); };
struct View { V16 V16 V4 virtual char f90(int, int, Vec3*, int); };
struct Timer { char pad[0x3c]; short FUN_0088fefb(); void FUN_0089058f(); uint FUN_00890198(); void FUN_0088ff0a(); };
extern Mgr* DAT_00b43d04;
extern App* DAT_00b43cec;
struct Dispatch {
  V16 V4 V4 V4 virtual void f70(int);
  char pad4[0x18]; View* m1c; char pad20[0xc]; int m2c; char pad30[4]; int m34; unsigned m38; char pad3c[4];
  Timer timer; char m7c[0xc]; int m88;
  char FUN_004b9ff0(int, int, Occ**);
  char FUN_004ba1b0();
  void FUN_004ba120(uint, Occ*, int, int, int, int);
  void FUN_004ba070(Occ*, int, int);
  char FUN_004ba0d0(int, Vec3*, int);
  char OnMouseDownL(int x, int y, uint flags);
};
#pragma code_seg(".text$004BA510")
char Dispatch::OnMouseDownL(int x, int y, uint flags)
{
    char result = 0;
    Mgr* mgr;
    Occ* occ;
    Occ* o;
    Occ* cur;
    Occ* active;
    int r;
    Vec3 pt;
    if (!m1c)
    {
        goto tail;
    }
    mgr = DAT_00b43d04;
    occ = 0;
    if (!timer.FUN_0088fefb() || timer.FUN_00890198() >= 500)
    {
        timer.FUN_0089058f();
        if (FUN_004b9ff0(x, y, &occ))
        {
            cur = mgr->f48();
            o = occ;
            if (o != cur)
            {
                if (flags & 1)
                {
                    FUN_004ba1b0();
                    r = mgr->f50(o);
                    if (!(!r))
                    {
                        DAT_00b43cec->fac()->f88(r);
                        FUN_004ba120(0x49f10111, o, 0, 0, 0, 0);
                    }
                }
                else
                {
                    FUN_004ba1b0();
                    mgr->f4c(o);
                    o->fc()->f20(m7c);
                    m88 = o->f30();
                    FUN_004ba070(o, x, y);
                    DAT_00b43cec->fac()->f88(0);
                    FUN_004ba120(0xc9f1011a, o, 0, 0, 0, 0);
                }
                result = 1;
            }
            o->Release();
            if (result)
            {
                goto tail2;
            }
        }
        active = mgr->f48();
        if (active)
        {
            x += m34;
            y += m38;
        }
        if (m1c->f90(x, y, &pt, 0))
        {
            pt.y = DAT_00b43cec->f150()->f34(pt.x, pt.z);
            if (active)
            {
                active->fc()->f24(&pt);
                FUN_004ba1b0();
            }
            else
            {
                if (!DAT_00b43d04)
                {
                    goto tail;
                }
                Mgr* c_453 = *(Mgr* *)&DAT_00b43d04;
                if (!c_453->f14(m2c, pt.x, pt.z))
                {
                    goto tail;
                }
                result = FUN_004ba0d0(m2c, &pt, 1);
                if (result)
                {
                    goto tail2;
                }
            }
        }
        tail:
        f70(0);
        return result;
    }
    else
    {
        return result;
        timer.FUN_0088ff0a();
        cur = mgr->f48();
        FUN_004ba1b0();
        r = mgr->f50(cur);
        if (r)
        {
            DAT_00b43cec->fac()->f88(r);
            FUN_004ba120(0x49f10111, cur, 0, 0, 0, 0);
        }
        result = 1;
        f70(0);
    }
    tail2:
    f70(0);
    return result;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004BA510
// cleaner: volatile removed (automatic)
