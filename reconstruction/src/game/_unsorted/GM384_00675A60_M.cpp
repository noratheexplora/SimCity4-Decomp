#define D1(x) virtual void x();
#define D4(x) D1(x##a) D1(x##b) D1(x##c) D1(x##d)
#define D16(x) D4(x##a) D4(x##b) D4(x##c) D4(x##d)
#define D32(x) D16(x##a) D16(x##b)
struct B4_00675A60 { D4(a) D1(b) D1(c) D1(d) virtual void Get(int *out); };
struct W_00675A60 { D32(a) D32(b) D32(c) D4(d) D1(e) D1(f) D1(g) virtual int *Get(); };
struct A_00675A60 { D4(a) D1(b) D1(c) virtual void Take(void *); };
struct T_00675A60 {
    int p0; B4_00675A60 s4; char pad[0x110]; W_00675A60 w;
    void F(A_00675A60 *a);
};
#pragma code_seg(".text$00675A60")
void T_00675A60::F(A_00675A60 *a)
{
    int v[3];
    v[0] = 0; v[1] = 0; v[2] = 0;
    s4.Get(v);
    W_00675A60 *p = &w;
    *p->Get() = v[1];
    p->Get()[1] = v[0];
    p->Get()[2] = v[2];
    a->Take(p);
}
#pragma code_seg()

