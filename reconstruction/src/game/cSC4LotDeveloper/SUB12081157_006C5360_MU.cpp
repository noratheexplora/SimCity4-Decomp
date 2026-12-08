#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect6C5_006C5360 { int x0, z0, x1, z1; };
struct Sub6C5_006C5360 { V4 V4 V4 V1 V1 virtual bool Flag(); };
struct Occ6C5_006C5360 { V4 V4 V1 virtual Sub6C5_006C5360 *Sub(); V4 virtual void Bounds(Rect6C5_006C5360 *); V4 V4 virtual int Rot(); };
struct Tm6C5_006C5360 { V16 V4 V4 V4 V1 V1 virtual float Height(int, int); V1 V1 V1 virtual bool Test(int, int); };
struct Ter6C5_006C5360 { V64 V16 V16 V1 virtual void Find(int, int, int *, int *); };
extern Tm6C5_006C5360 *DAT_00b43cf4_006C5360;
struct Dev6C5_006C5360 { char pad[0x1c]; Ter6C5_006C5360 *ter; float Pick(Occ6C5_006C5360 *o, int, int, float *h); };
#pragma code_seg(".text$006C5360")
float Dev6C5_006C5360::Pick(Occ6C5_006C5360 *o, int, int, float *h)
{
    Sub6C5_006C5360 *s = o->Sub();
    if (s && s->Flag())
    {
        Tm6C5_006C5360 *tm = DAT_00b43cf4_006C5360;
        Rect6C5_006C5360 r;
        o->Bounds(&r);
        for (int x = r.x0; x <= r.x1; x++)
        {
            for (int z = r.z0; z <= r.z1; z++)
            {
                if (tm->Test(x, z))
                {
                    int v1, v2;
                    ter->Find(x, z, &v1, &v2);
                    return tm->Height(v1, v2) + 0.5f;
                }
            }
        }
    }
    int i = o->Rot();
    float a = h[i];
    float b = h[(i + 1) % 4];
    if (a < b) return (b - a) * 0.5f + a;
    return (a - b) * 0.5f + b;
}
#pragma code_seg()
// submitted: dv2-a; model claude-fable-5-2
