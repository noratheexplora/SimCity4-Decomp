//@@block 007A93E0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct O_7A93E0 { V4 V4 V4 virtual float f12(); V1 virtual float f14(); virtual float f15(); };
struct M_7A93E0 { V4 V1 V1 virtual O_7A93E0 *get(int, int); };
extern M_7A93E0 *DAT_00b43d74;
struct S_7A93E0 {
    char p0[0xe0];
    int ids[16];
    int n;
    int a;
    int b;
    int c;
    bool FUN_007a93e0();
};
#pragma code_seg(".text$007A93E0")
bool S_7A93E0::FUN_007a93e0()
{
    M_7A93E0 *m = DAT_00b43d74;
    if (!m)
    {
        return false;
    }
    int oa = a;
    int ob = b;
    int oc = c;
    a = 0;
    b = 0;
    c = 0;
    for (int i = 0; i < n; i++)
    {
        if (ids[i] > 0)
        {
            O_7A93E0 *o = m->get(ids[i], 0x20000);
            if (o)
            {
                a = (int)(o->f15() + a);
                b = (int)(o->f14() + b);
                c = (int)(o->f12() + c);
            }
        }
    }
    return oa == a && ob == b && oc == c ? 0 : 1;
}
#pragma code_seg()
