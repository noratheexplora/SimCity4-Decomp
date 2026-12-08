//@@block 007641F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef __int64 i64;
struct IB1F0 { V4 V1 V1 virtual i64 F6(); V4 V1 V1 V1 virtual i64 F14(); virtual i64 F15(); virtual i64 F16(); virtual i64 F17(); V4 virtual void F22(i64); virtual void F23(i64); };
struct D1F0 { char pad[0x18]; IB1F0* m18; char p1[4]; i64 m20; char p2[8]; i64 m30; char p3[8]; i64 m40; char p4[8]; i64 m50;
  void Set(int id, i64 v); void Update(); };
#pragma code_seg(".text$007641F0")
void D1F0::Update()
{
    i64 t = m50 + m40 + m30 + m20;
    IB1F0 * pm_m18 = m18;
    i64 c_51;
    if (pm_m18)
    {
        i64 c_30 = t;
        pm_m18->F22(c_30);
    }
    Set(0x32, t);
    {
        i64 t2 = t * 12;
        IB1F0 * pm_m18 = m18;
        if (pm_m18)
        {
            pm_m18->F23(t2);
        }
        Set(0x33, t2);
    }
    i64 a = 0;
    IB1F0* p = m18;
    if (p)
    {
        i64 x = p->F14();
        a = p->F16() - x;
    }
    Set(0x36, a);
    i64 b = 0;
    p = m18;
    if (p)
    {
        IB1F0* c_92 = p;
        i64 x = c_92->F15();
        c_51 = x;
        b = p->F17() - c_51;
    }
    Set(0x37, b);
    {
        i64 c = 0;
        if (m18 != 0)
        {
            c = m18->F6() + b;
        }
        Set(0x39, c);
    }
}
#pragma code_seg()


