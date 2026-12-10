//@@block 006C5360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect6C5 { int x0, z0, x1, z1; };
struct Sub6C5 { V4 V4 V4 V1 V1 virtual bool Flag(); };
struct Occ6C5 { V4 V4 V1 virtual Sub6C5 *Sub(); V4 virtual void Bounds(Rect6C5 *); V4 V4 virtual int Rot(); };
struct Tm6C5 { V16 V4 V4 V4 V1 V1 virtual float Height(int, int); V1 V1 V1 virtual bool Test(int, int); };
struct Ter6C5 { V64 V16 V16 V1 virtual void Find(int, int, int *, int *); };
extern Tm6C5 *DAT_00b43cf4;
struct Dev6C5 { char pad[0x1c]; Ter6C5 *ter; float Pick(Occ6C5 *o, int, int, float *h); };
#pragma code_seg(".text$006C5360")
float Dev6C5::Pick(Occ6C5 *o, int, int, float *h)
{
    Sub6C5 *s;
    float b;
    float *c_309;
    {
        Occ6C5 * c_287 = o;
        {
            s = c_287->Sub();
            if (s && s->Flag())
            {
                Tm6C5 *tm;
                Tm6C5 * c_125 = tm;
                tm = DAT_00b43cf4;
                {
                    Rect6C5 r;
                    Rect6C5 c_180 = r;
                    c_287->Bounds((&r));
                    for (int x = r.x0; x <= r.x1; x++)
                    {
                        for (int z = r.z0; z <= r.z1; z++)
                        {
                            if (tm->Test(x, z))
                            {
                                int v1, v2;
                                {
                                    Ter6C5 * c_424 = ter;
                                    c_424->Find(x, z, (&v1), &v2);
                                }
                                return tm->Height(v1, v2) + 0.5f;
                            }
                        }
                    }
                }
            }
        }
    }
    {
        o = (Occ6C5 *)(o);
        {
            int i = o->Rot();
            float * c_201 = *(float * *)&c_309;
            c_309 = *(float * *)&h;
            {
                float a;
                a = c_309[i];
                {
                    {
                        h = (float *)(c_309);
                        b = h[(i + 1) % 4];
                    }
                    {
                        float hi;
                        {
                            float lo;
                            if (a < b)
                            {
                                lo = a;
                                hi = b;
                            }
                            else
                            {
                                hi = a;
                                lo = b;
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006C5360
// cleaner: volatile removed (automatic)
