//@@block 006639A0
void FUN_0090cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Tag_663 { Tag_663() {} };
struct Str_663 {
    char* b; char* e; char* c;
    Str_663(const Str_663&, unsigned int, unsigned int, const Tag_663&);
    void assign(const char*, const char*, const Tag_663&);
    __forceinline Str_663& operator=(const Str_663& x) { if (this != &x) assign(x.b, x.e, Tag_663()); return *this; }
    __forceinline ~Str_663() { if (b) FUN_0090cf63(b); }
};
struct IGZ_663 { virtual void f0(); };
struct Obj_663 : IGZ_663, Str_663 { };
struct RB1_663 : Str_663 { virtual void a1(); __forceinline RB1_663(const Str_663& s) : Str_663(s, 0, 0xffffffff, Tag_663()) {} };
struct RB2_663 : RB1_663 { virtual void a2(); __forceinline RB2_663(const Str_663& s) : RB1_663(s) {} };
struct RZ_663 : RB2_663 { virtual void a3(); W_prmw<int> m10; __forceinline RZ_663(const Str_663& s) : RB2_663(s) { m10 = 0; } };
struct P_663 { char pad[0x14]; int m14; };
bool FUN_004b5ca0(const Str_663*, const Str_663*);
void FUN_005c7e50(Obj_663*, P_663*, int*, const Tag_663&, int);
void FUN_00662c60(P_663*, RZ_663, int);
#pragma code_seg(".text$006639A0")
void FUN_006639a0(Obj_663* o, P_663* p, int u3, Str_663 s, int u7, int p8)
{
    int *a_18;
    Obj_663* c_104 = o;
    const Str_663* a_106 = &s;
    if (FUN_004b5ca0(a_106, c_104))
    {
        Obj_663* c_716 = o;
        a_18 = &p->m14;
        FUN_005c7e50(c_716, p, a_18, Tag_663(), 0);
        c_716->Str_663::operator=(s);
    }
    else
    {
        P_663* c_153 = *(P_663* volatile*)&p;
        P_663* c_1013 = *(P_663* volatile*)&p;
        FUN_00662c60(c_153, RZ_663(s), p8);
    }
}
#pragma code_seg()
