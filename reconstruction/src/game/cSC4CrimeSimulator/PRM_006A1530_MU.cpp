extern int PTR_00a80810_006A1530[];
void * __cdecl Memmove_009EEB70_006A1530(void *d, const void *s, unsigned n);
void __cdecl Free_0090cf63_006A1530(void *p);
void __cdecl Del_005e5620_006A1530(void *p);
struct Rr6A_006A1530 { virtual void v0_006A1530(); virtual void v1_006A1530(); virtual void Release(); };
struct E6A_006A1530 { Rr6A_006A1530 *o; int pad; int vt; void *q; };
struct C6A_006A1530 { char pad[0x70]; E6A_006A1530 **b, **e; void F(); };
#pragma code_seg(".text$006A1530")
void C6A_006A1530::F()
{
    E6A_006A1530 **e2;
    unsigned i = 0;
    unsigned n;
    for (; i < (unsigned)(e - b); i++)
    {
        E6A_006A1530 *x = b[i];
        if (x)
        {
            int *ps_vt = &x->vt;
            *ps_vt = (int)PTR_00a80810_006A1530;
            if (x->q)
            {
                Free_0090cf63_006A1530(x->q);
            }
            if (x->o)
            {
                x->o->Release();
            }
            Del_005e5620_006A1530(x);
        }
    }
    E6A_006A1530 **f = b;
    {
        E6A_006A1530 **l = e;
        e2 = e;
        if (l == e2)
        {
            e = f;
        }
        else
        {
            n = (char *)e2 - (char *)l;
            e = (E6A_006A1530 **)((char *)Memmove_009EEB70_006A1530(f, l, n) + n);
        }
    }
}
#pragma code_seg()
