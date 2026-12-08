template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct V_007E4180 { char *base; int a; int b; };
struct L_007E4180 { Z_prmz<int *> p; Z_prmz<int> a; Z_prmz<int> b; };
struct P_007E4180 { char *a; char *b; };
struct Vec8_007E4180 {
    P_007E4180 *start; P_007E4180 *fin; P_007E4180 *eos;
    void Ovf(P_007E4180 *pos, const P_007E4180 *val, void *x, int a, int b);
};
struct Rec_007E4180 { char pad[0x70]; Vec8_007E4180 v; };
struct S_007E4180 { char pad0[0x90]; Rec_007E4180 *arr; char pad1[0xa0 - 0x94]; int *cnt; };
void __cdecl A_0067A660(L_007E4180 *out, V_007E4180 *v, int n);
char *__cdecl B_0067BC70(char *p);
void __cdecl Del_0090CF63(void *p);
#pragma code_seg(".text$007E4180")
void __stdcall F_007E4180(V_007E4180 *pv, S_007E4180 *s)
{
    V_007E4180 *v = pv;
    L_007E4180 l;
    L_007E4180 * a_38 = &l;
    A_0067A660(a_38, v, 2);
    P_007E4180 pr;
    char * c_137 = v->base;
    pr.a = B_0067BC70(c_137 + l.p[0] * 0x14);
    char * c_2085 = v->base;
    pr.b = B_0067BC70(c_2085 + l.p[1] * 0x14);
    Vec8_007E4180 &vec = s->arr[s->cnt[-1]].v;
    if (vec.fin != vec.eos)
    {
        if (vec.fin != 0)
        {
            *vec.fin = pr;
        }
        vec.fin++;
    }
    else
    {
        P_007E4180 c_34;
        c_34 = pr;
        {
            void * a_219;
            a_219 = &pv;
            vec.Ovf(vec.fin, &c_34, a_219, 1, 1);
        }
    }
    if (!(!l.p))
    {
        Del_0090CF63(l.p);
    }
}
#pragma code_seg()
