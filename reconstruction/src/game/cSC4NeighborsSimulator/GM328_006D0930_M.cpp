struct B0_328_006D0930 { virtual void a0() = 0; };
struct B1_328_006D0930 { virtual void b0() = 0; };
struct B2_328_006D0930 { virtual void c0() = 0; };
struct Nd328n_006D0930 { Nd328n_006D0930 *next, *prev; };
void *__cdecl New_0090cf54(unsigned n);
struct LA328n_006D0930 { Nd328n_006D0930 *head; Nd328n_006D0930 *Alloc(int n, int z); LA328n_006D0930() : head(0) { Nd328n_006D0930 *n = Alloc(1, 0); n->next = n; n->prev = n; head = n; } };
struct LB328n_006D0930 { Nd328n_006D0930 *head; Nd328n_006D0930 *Alloc(int n, int z); LB328n_006D0930() : head(0) { Nd328n_006D0930 *n = Alloc(1, 0); n->next = n; n->prev = n; head = n; } };
struct LC328n_006D0930 { Nd328n_006D0930 *head; LC328n_006D0930() : head(0) { Nd328n_006D0930 *n = (Nd328n_006D0930 *)New_0090cf54(0xc); n->next = n; n->prev = n; head = n; } };
struct M328n_006D0930 { M328n_006D0930(); char d[0x10]; };
struct D328n_006D0930 : B0_328_006D0930, B1_328_006D0930, B2_328_006D0930 {
    char f0c, f0d; int f10, f14, f18;
    LA328n_006D0930 la; LB328n_006D0930 lb; LC328n_006D0930 lc; int f28; M328n_006D0930 m2c;
    char f3c, f3d, f3e, f3f;
    D328n_006D0930();
    virtual void a0();
    virtual void b0();
    virtual void c0();
};
#pragma code_seg(".text$006D0930")
D328n_006D0930::D328n_006D0930() : f0c(0), f0d(0), f10(0), f14(0), f18(0), f28(0), f3d(0), f3e(0), f3f(0), f3c(1)
{
}
#pragma code_seg()
