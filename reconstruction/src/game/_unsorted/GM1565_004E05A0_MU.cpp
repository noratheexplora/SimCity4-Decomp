//@@block 004E05A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V1 V4
typedef unsigned int uint;
extern void* vt_a80810_004E05A0[];
extern "C" void* __cdecl FUN_0090cf54_004E05A0(uint);
extern "C" void __cdecl FUN_0090cf63_004E05A0(void*);
template <class T> struct W_prmw_004E05A0 { T v; W_prmw_004E05A0() {} W_prmw_004E05A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004E05A0 &operator=(T x) { v = x; return *this; } };
struct SS_004E05A0 {
  char* b; char* e; char* c;
  SS_004E05A0* FUN_004089b0(SS_004E05A0*, int, int, char*);
  void FUN_004425c0(int, int);
  void FUN_00408a70(char*, char*, char*);
};
struct Str_004E05A0 {
  void* vt; SS_004E05A0 s; int x;
  __forceinline void init() { s.b = 0; s.e = 0; s.c = 0; char* p = (char*)FUN_0090cf54_004E05A0(8); s.b = p; s.e = p; s.c = p + 8; *p = 0; vt = vt_a80810_004E05A0; x = 0; }
  __forceinline void fini() { char* p = s.b; vt = vt_a80810_004E05A0; if (p) FUN_0090cf63_004E05A0(p); }
  Str_004E05A0* FUN_00408b90(SS_004E05A0*);
};
__forceinline SS_004E05A0* asSS_004E05A0(Str_004E05A0* p) { return p ? &p->s : 0; }
extern "C" SS_004E05A0* __cdecl FUN_00408ae0_004E05A0(SS_004E05A0*, SS_004E05A0*, SS_004E05A0*);
struct Vec_004E05A0 { int a, b, c; void FUN_00419140(); };
struct Node_004E05A0 { Node_004E05A0* n0; Node_004E05A0* n4; Node_004E05A0* left; W_prmw_004E05A0<int> _c; Str_004E05A0 val; };
struct It { Node_004E05A0* n; void FUN_005d17c0(); };
struct Map_004E05A0 { Node_004E05A0* h; int _4[2]; void FUN_004de7b0(); void FUN_004de760(); };
struct LN_004E05A0 { LN_004E05A0* next; };
struct Sim_004E05A0 {
  V4 V4 V4 V1 virtual char s13_004E05A0(Str_004E05A0*);
  char _4[0x3c]; LN_004E05A0* l40; int _44; char x48[0x18]; int x60; int x64;
  char FUN_004e0480_004E05A0(Str_004E05A0*, Vec_004E05A0*);
  char FUN_004dfe90_004E05A0(Vec_004E05A0*, Map_004E05A0*, int*, int*);
  char FUN_004dfcb0_004E05A0(Str_004E05A0*, Str_004E05A0*, int, int);
  char FUN_004E05A0();
};
#pragma code_seg(".text$004E05A0")
char Sim_004E05A0::FUN_004E05A0()
{
    char r_148;
    char ok = 0;
    LN_004E05A0* l = l40;
    Str_004E05A0 s3;
    {
        if (l->next == l)
        {
            {
                Str_004E05A0 name;
                name.init();
                if (s13_004E05A0(&name))
                {
                    Vec_004E05A0 v;
                    v.a = 0;
                    v.b = 0;
                    v.c = 0;
                    if (FUN_004e0480_004E05A0(&name, &v))
                    {
                        Map_004E05A0 m;
                        m.FUN_004de7b0();
                        int n = 0;
                        int lim = 0x32;
                        if (FUN_004dfe90_004E05A0(&v, &m, &n, &lim))
                        {
                            It it;
                            Node_004E05A0* end = m.h;
                            it.n = end->left;
                            Node_004E05A0* c_182 = end;
                            if (it.n != c_182)
                            {
                                do
                                {
                                    char al;
                                    Str_004E05A0 s1;
                                    s1.s.FUN_004089b0(asSS_004E05A0(&it.n->val), 0, -1, &al);
                                    void* c_89 = vt_a80810_004E05A0;
                                    s1.vt = c_89;
                                    s1.x = 0;
                                    {
                                        Str_004E05A0 s2;
                                        s2.init();
                                        s3.s.FUN_004089b0(&s1.s, 0, -1, &al);
                                        void* *ps_vt = &s3.vt;
                                        *ps_vt = c_89;
                                        s3.x = 0;
                                        s3.s.FUN_004425c0(0, x64 - x60);
                                        SS_004E05A0 t1;
                                        Str_004E05A0 t2;
                                        t2.FUN_00408b90(FUN_00408ae0_004E05A0(&t1, ((Str_004E05A0*)x48 ? &((Str_004E05A0*)x48)->s : 0), &s3.s));
                                        char* tb = t2.s.b;
                                        s2.s.FUN_00408a70(tb, t2.s.e, &al);
                                        t2.vt = c_89;
                                        if (tb)
                                        {
                                            FUN_0090cf63_004E05A0(tb);
                                        }
                                        if (t1.b != 0)
                                        {
                                            FUN_0090cf63_004E05A0(t1.b);
                                        }
                                        FUN_004dfcb0_004E05A0(&s1, &s2, n, lim);
                                        s3.fini();
                                        s2.fini();
                                    }
                                    s1.fini();
                                    it.FUN_005d17c0();
                                }
                                while (it.n != c_182);
                            }
                        }
                        m.FUN_004de760();
                    }
                    ok = 1;
                    Vec_004E05A0 c_26 = v;
                    v.FUN_00419140();
                }
                Str_004E05A0 c_56 = name;
                name.fini();
            }
            r_148 = ok;
        }
        r_148 = ok;
        return r_148;
    }
}
#pragma code_seg()


