//@@block 005F4620
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Pt_5F46 { float x, y; };
struct PV_5F46 { Pt_5F46* b; Pt_5F46* e; Pt_5F46* cap; void ins(Pt_5F46* pos, const Pt_5F46* v, char* tag, int, int); };
struct A_5F46 { V4 virtual unsigned F4(); V64 V16 V16 V4 V4 V1 V1 virtual float* F111(); };
struct P_5F46 { V4 V1 V1 virtual A_5F46* F6(); };
void FUN_0090cf63(void*);
struct T_5F46 { char Set(PV_5F46*); char F(P_5F46* p); };
#pragma code_seg(".text$005F4620")
char T_5F46::F(P_5F46* p)
{
    float *d;
    char r_12;
    char r;
    if (p)
    {
        r_12 = r;
        A_5F46* a = p->F6();
        d = a->F111();
        {
            PV_5F46 v;
            v.e = 0;
            v.b = 0;
            {
                int n = (int)(a->F4() >> 1);
                for (int i = 0; i < n; i++)
                {
                    Pt_5F46 pt;
                    pt.x = d[i * 2];
                    pt.y = d[i * 2 + 1];
                    if ((*(Pt_5F46* volatile*)&v.cap) != v.e)
                    {
                        v.e++;
                        if (v.e)
                        {
                            *v.e = pt;
                            Pt_5F46* c_104 = *(Pt_5F46* volatile*)&v.e;
                        }
                    }
                    else
                    {
                        char tag;
                        Pt_5F46* c_365 = *(Pt_5F46* volatile*)&v.e;
                        v.ins(c_365, &pt, &tag, 1, 1);
                    }
                }
            }
            r = Set(&v);
            if (v.b)
            {
                FUN_0090cf63(v.b);
            }
            Pt_5F46* *ps_cap = &v.cap;
            *ps_cap = 0;
        }
    }
    else
    {
        r_12 = 0;
    }
    return r_12;
}
#pragma code_seg()
