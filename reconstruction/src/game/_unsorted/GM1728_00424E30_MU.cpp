#define D4_00424E30(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
struct S_00424E30_00424E30 {
    D4_00424E30(a) D4_00424E30(b)
    virtual int A(int x);
    D4_00424E30(c) D4_00424E30(d) virtual void e0_00424E30();
    virtual int B(int x);
};
struct O_00424E30_00424E30 {
    D4_00424E30(a) D4_00424E30(b) virtual void c0_00424E30(); virtual void c1_00424E30(); virtual void c2_00424E30();
    virtual void Do(int x);
};
#pragma code_seg(".text$00424E30")
bool __cdecl FUN_00424e30_00424E30(int a, O_00424E30_00424E30 *o, char c, S_00424E30_00424E30 *s)
{
    bool r = s->B(s->A(a)) != 0;
    if (r && !c) o->Do(1);
    return true;
}
#pragma code_seg()
