//@@block 004D32D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot_004D32D0 { V4 V4 V4 V1 V1 V1 virtual void f15(int*); V16 V4 V4 V4 V1 V1 virtual int f46(int); };
struct Prop_004D32D0 { V4 V4 V4 virtual float f12(); };
struct Dv_004D32D0 { V16 V1 V1 virtual Prop_004D32D0* f18(); V4 V4 V1 V1 virtual short f29(int,int); };
struct Mgr_004D32D0 { V16 V4 V4 V4 V1 V1 virtual int f30(int,int); V1 virtual Dv_004D32D0* f32(int); V4 V1 V1 virtual int* f39(int); };
struct City_004D32D0 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void f95(int,int,int*,int*); };
struct Zone_004D32D0 { V4 V4 V4 virtual int f12(int,int); };
extern City_004D32D0* DAT_00b43cec_004D32D0;
extern Zone_004D32D0* DAT_00b43d14_004D32D0;
extern Mgr_004D32D0* DAT_00b43d68_004D32D0;
extern int DAT_00b09780_004D32D0[];
extern int DAT_00b09768_004D32D0[];
extern int DAT_00b09760_004D32D0[];
extern int DAT_00b09754_004D32D0[];
extern int DAT_00b09744_004D32D0[];
int __cdecl FUN_004d3260_004D32D0(Lot_004D32D0*);
#pragma code_seg(".text$004D32D0")
Dv_004D32D0* __cdecl FUN_004d32d0_004D32D0(Lot_004D32D0* lot)
{
    int r[3];
    int x, z, zone, id;
    int* list;
    Mgr_004D32D0* m;
    lot->f15(r);
    DAT_00b43cec_004D32D0->f95(r[0], r[2], &x, &z);
    Zone_004D32D0* c_896 = DAT_00b43d14_004D32D0;
    zone = c_896->f12(x, z);
    id = lot->f46(0);
    m = DAT_00b43d68_004D32D0;
    if (id != 0)
    {
        int* p = m->f39(id);
        int w = FUN_004d3260_004D32D0(lot);
        if (*p == 0)
        {
            return 0;
        }
        Mgr_004D32D0* c_78 = m;
        int* c_151 = p;
        int a_7 = c_78->f30(*c_151, w);
        return c_78->f32(a_7);
    }
    switch (zone)
    {
        case 1:
        case 2:
        case 3:
        list = DAT_00b09780_004D32D0;
        break;
        case 4:
        case 5:
        case 6:
        list = DAT_00b09768_004D32D0;
        break;
        case 7:
        list = DAT_00b09760_004D32D0;
        break;
        case 8:
        list = DAT_00b09754_004D32D0;
        break;
        case 9:
        list = DAT_00b09744_004D32D0;
        break;
        default:
        return 0;
    }
    {
        int bs = -1000;
        int bv = -1000;
        Dv_004D32D0* bp = 0;
        for (id = *list; id != 0; id = *++list)
        {
            Dv_004D32D0* d = m->f32(id);
            int s = d->f29(x, z);
            int v = (int)d->f18()->f12();
            if (s > bs || (s == bs && v > bv))
            {
                bs = s;
                bv = v;
                Dv_004D32D0* c_19 = d;
                bp = c_19;
            }
        }
        return bp;
    }
}
#pragma code_seg()
// submitted: ef-c; model claude-opus-5-5
