//@@block 008660B0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct EnvPt1501 { int dur; int val; };
struct Env1501 { int p0, p4, p8; EnvPt1501 *pts; short n; unsigned short m; int init; };
struct EnvSt1501 { Env1501 *env; int p4, p8; int *state; int value; int t; short idx; W_prmw<short> last; int start; };
extern "C" int DAT_00b5089c;
#pragma code_seg(".text$008660B0")
extern "C" void __cdecl FUN_008660b0(EnvSt1501 *s)
{
    Env1501 *e = s->env;
    if ((*s->state) == 1 && s->last == 0)
    {
        s->t = 0;
        s->idx = 0;
        s->value = e->init;
        s->start = e->init;
    }
    else
    {
        if ((*s->state) == 3 && s->last != 3 && e->m - 1 > s->idx)
        {
            s->t = 0;
            s->idx = e->m - 1;
            s->value = s->start = e->pts[s->idx - 1].val;
        }
        else
        {
            int * c_101 = *(int * volatile*)&s->state;
            if (((*c_101) == 3 || (*c_101) == 1) && s->idx < e->n)
            {
                s->t += DAT_00b5089c;
                EnvPt1501 *p = &e->pts[s->idx];
                if (s->t >= p->dur)
                {
                    s->start = e->pts[s->idx++].val;
                    s->t = 0;
                    s->value = s->idx >= e->n ? 0 : s->start;
                }
                else
                {
                    int st0 = s->start;
                    __int64 q = ((__int64)s->t << 32) / p->dur;
                    s->value = (int)((q * (__int64)(p->val - st0)) >> 32) + st0;
                }
            }
            else
            {
                if ((*c_101) != 2)
                {
                    s->value = 0;
                }
            }
        }
    }
    s->last = (short)*s->state;
}
#pragma code_seg()
