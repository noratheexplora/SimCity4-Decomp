//@@block 005998E0
struct FV { float *b, *e, *c; void Erase(float *, float *); void Push(float *); };
struct VU { unsigned *first, *last; };
struct Src { char *base; };
struct Obj { char p0[0x158]; float f158; char p1[0x19c - 0x15c]; FV v; };
extern VU DAT_00b22d2c;
extern char DAT_00aa0228[], DAT_00aa000c[], DAT_00b024f4[];
extern const float DAT_00a84d24;
int __cdecl FUN_0067a660(VU *, Src *, int);
char __cdecl FUN_0067a7d0(VU *, Src *, const char *, int);
float __cdecl FUN_0067bba0(char *);
void __cdecl FUN_0067a250(char *, const char *, double, double, double);
__declspec(noreturn) void __stdcall THROW_8(char *, void *);
#pragma code_seg(".text$005998E0")
void __stdcall FUN_005998e0(Src *s, Obj *o)
{
    char *c_53;
    char l[28];
    FUN_0067a660(&DAT_00b22d2c, s, 1);
    {
        FV *v;
        v = &o->v;
        v->Erase(v->b, v->e);
        unsigned i = 0;
        if (i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first))
        {
            do
            {
                c_53 = s->base;
                float x = FUN_0067bba0(c_53 + DAT_00b22d2c.first[i] * 20) * DAT_00a84d24;
                v->Push(&x);
                i++;
            }
            while (i < (unsigned)(DAT_00b22d2c.last - DAT_00b22d2c.first));
        }
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, s, DAT_00aa0228, 1))
    {
        char * a_38 = s->base + DAT_00b22d2c.first[0] * 20;
        float f = FUN_0067bba0(a_38);
        if (f < 0.0f || f > 1.0f)
        {
            FUN_0067a250(l, DAT_00aa000c, 0.0f, 1.0f, (double)f);
            THROW_8(l, DAT_00b024f4);
        }
        else
        {
            o->f158 = f;
        }
    }
}
#pragma code_seg()




