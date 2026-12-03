//@@block 0059CCD0
typedef unsigned U;
struct V3_0059CCD0 { int a, b, c; };
struct Vec_0059CCD0 { V3_0059CCD0 *b; V3_0059CCD0 *e; V3_0059CCD0 *c; unsigned Erase(V3_0059CCD0 *, V3_0059CCD0 *); void Ins(V3_0059CCD0 *, V3_0059CCD0 *, int *, int, int); };
struct Str_0059CCD0 { void *vt; char *b; char *e; };
struct Pp_0059CCD0 { Str_0059CCD0 *s; };
struct Str2_0059CCD0 { char *b; char *e; char *c; short Ctor_0059CCD0(char *, char *, U *);
  __forceinline Str2_0059CCD0(char *f, char *l, U *a) { b = 0; e = 0; c = 0; Ctor_0059CCD0(f, l, a); } };
struct Gv_0059CCD0 { U *b; U *e; };
extern Gv_0059CCD0 g_b22d2c_0059CCD0;
extern "C" void __cdecl F67a660_0059CCD0(Gv_0059CCD0 *, Pp_0059CCD0 *, int);
extern "C" V3_0059CCD0 *__cdecl F67bde0_0059CCD0(V3_0059CCD0 *, Pp_0059CCD0 *);
extern "C" void __cdecl F9dd0a0_0059CCD0(const char *);
extern "C" void __cdecl F9d90a0_0059CCD0(void *);
extern "C" void __cdecl FFree_0059CCD0(void *);
extern "C" void __cdecl F59bff0_0059CCD0(int, void *);
extern "C" int __stdcall memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp)
#pragma code_seg(".text$0059CCD0")
void __stdcall F59ccd0_0059CCD0(Pp_0059CCD0 *p, char *self)
{
    Str_0059CCD0 *c_63;
    Gv_0059CCD0 c_96 = g_b22d2c_0059CCD0;
    F67a660_0059CCD0(&g_b22d2c_0059CCD0, p, 1);
    {
        Vec_0059CCD0 *v = (Vec_0059CCD0 *)(self + 0x394);
        v->Erase(v->b, v->e);
        {
            int scratch;
            V3_0059CCD0 tmp;
            U i = 0;
            while (i < (U)(g_b22d2c_0059CCD0.e - g_b22d2c_0059CCD0.b))
            {
                c_63 = p->s;
                V3_0059CCD0 *t = F67bde0_0059CCD0(&tmp, (Pp_0059CCD0 *)((char *)c_63 + g_b22d2c_0059CCD0.b[i] * 20));
                if (v->e != v->c)
                {
                    if (0 != v->e)
                    {
                        *v->e = *t;
                    }
                    v->e++;
                }
                else
                {
                    v->Ins(v->e, t, &scratch, 1, 1);
                }
                i++;
            }
        }
        U pos = (p->s->e - p->s->b) - 3;
        {
            Str_0059CCD0 * c_422 = p->s;
            U m = (U)-1;
            if (pos > (U)(c_422->e - c_422->b))
            {
                F9dd0a0_0059CCD0("basic_string");
            }
            char *bb = c_422->b;
            U n = (c_422->e - bb) - pos;
            Str2_0059CCD0 s2(bb + pos, bb + *((n < (U)-1) ? &n : &m) + pos, &n);
            {
                bool eq;
                {
                    U len = s2.e - s2.b;
                    if (len == 3 && memcmp(s2.b, "255", 3) == 0)
                    {
                        eq = true;
                    }
                    else
                    {
                        eq = false;
                    }
                }
                if (s2.b)
                {
                    FFree_0059CCD0(s2.b);
                }
                if (eq)
                {
                    F59bff0_0059CCD0(0x3b808081, v);
                }
            }
        }
    }
}
#pragma code_seg()
















