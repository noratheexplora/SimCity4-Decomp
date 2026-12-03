#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) cIGZString_47E_0047E650 { virtual void s0_0047E650(); };
struct Str_0047E650 : cIGZString_47E_0047E650, std::string {
    int rc;
    Str_0047E650() : rc(0) {}
    Str_0047E650(const char *s);          // 0x408480
    Str_0047E650(int, int);
    ~Str_0047E650() {}
};
struct Str2_0047E650 : Str_0047E650 { Str2_0047E650(); };    // 0x578390
int __cdecl FUN_0090cf63_0047E650(void*);
unsigned __cdecl FUN_0090f574_0047E650(Str_0047E650*, const char*, ...);
unsigned __cdecl FUN_0090fcef_0047E650(const char*);
struct E { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 virtual void s45(Str_0047E650*); V1 V1 virtual void s48(Str_0047E650*, int); };
struct Win { V1 V1 virtual void Release(); V1 V1 virtual void s5(); V16 V4 V4 V4 V1 V1 virtual char s36(unsigned, unsigned, E**); V16 V16 V4 V1 virtual void s74(Str_0047E650*); };
struct Kid_0047E650 { V16 V16 V4 V1 virtual void s37(void*); V1 V1 V1 virtual int s41(Win*); };
struct Mg_0047E650 { V4 V1 V1 virtual void s6(Win*); V1 V1 V1 virtual void s10(Win*, int); };
extern Mg_0047E650* DAT_00b43ce0_0047E650;
extern long DAT_00b43dc8_0047E650;
struct K3_0047E650 { int a, b, c; K3_0047E650() {} K3_0047E650(int x, int y, int z) : a(x), b(y), c(z) {} };
Win* __cdecl FUN_005f9390_0047E650(K3_0047E650*, int, unsigned);
struct IV_0047E650 { unsigned* b; unsigned* e; unsigned* c; unsigned size() const { return e - b; } char FUN_006bdf10(int, int*); };
struct Obj_0047E650 { char pad[0x28]; IV_0047E650 ids; };
struct Ed_0047E650 {
    void *vt; Kid_0047E650* k;
    void FUN_0047e650(Obj_0047E650* o);
};
#pragma code_seg(".text$0047E650")
void Ed_0047E650::FUN_0047e650(Obj_0047E650* o)
{
    long g = DAT_00b43dc8_0047E650;
    K3_0047E650 key;
    key.a = 0;
    key.b = 0x96a006b0;
    key.c = 0xe9263d4c;
    Win *w = FUN_005f9390_0047E650(&key, g, 0xc9264be2);
    if (!w)
        return;
    E *e;
    if (w->s36(0x89264d48, 0x231a1c57, &e))
    {
        Str_0047E650 s;
        FUN_0090f574_0047E650(&s, "%08x", o->ids.size() >= 4 ? o->ids.b[3] : 0);
        e->s48(&s, 0);
        e->Release();
    }
    w->s74(&Str_0047E650("Set path ID for connection"));
    DAT_00b43ce0_0047E650->s10(w, 1);
    int ret = k->s41(w);
    DAT_00b43ce0_0047E650->s6(w);
    k->s37(this);
    if (ret == 0x42b7c356 && w->s36(0x89264d48, 0x231a1c57, &e))
    {
        Str2_0047E650 s;
        e->s45(&s);
        IV_0047E650 *v = &o->ids;
        if (v->size() < 4)
        {
            int zero = 0;
            v->FUN_006bdf10(4, &zero);
        }
        unsigned *pb = v->b;
        pb[3] = FUN_0090fcef_0047E650(s.c_str());
        e->Release();
    }
    w->s5();
    w->Release();
}
#pragma code_seg()
