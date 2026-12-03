#define D4(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define D16(x) D4(x##0) D4(x##1) D4(x##2) D4(x##3)
struct Sub34_00534E20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void F18(int); virtual void F1c(int); };
struct Dg34_00534E20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Fn(int); };
struct St34_00534E20 { int f0; int f4; char p0[0xcc]; float fd4; char p1[0x70]; float f148; char p2[0x80]; int f1cc; };
Dg34_00534E20 *__cdecl FUN_00602640();
struct H34_00534E20 {
    D16(a) D16(b) D16(c) D16(d) D4(e) D4(f) D4(g) virtual void h();
    virtual void Fn77(bool);
    char p0[0x1e8 - 4]; char flag; char p1[0x22c - 0x1e9]; Sub34_00534E20 s22c; char p2[0x10]; Sub34_00534E20 s240; char p3[0x10]; St34_00534E20 *st;
    void Run();
};
#pragma code_seg(".text$00534E20")
void H34_00534E20::Run()
{
    St34_00534E20 *s = st;
    if (s->f4 != 0) {
        if (!(s->f4 == 4 && s->f148 >= 400.0f && s->fd4 > 0.0f)) return;
        s->f1cc = 1;
        st->f4 = 1;
        Fn77(st->f1cc != 0);
        Sub34_00534E20 *a = &s240;
        if (st->f1cc == 0) { a->F1c(1); s22c.F18(0); return; }
        a->F18(0); s22c.F1c(1);
    } else {
        s->f1cc = 1;
        if (flag) { Dg34_00534E20 *g = FUN_00602640(); g->Fn(9); }
        st->f4 = 4;
        Fn77(st->f1cc != 0);
        Sub34_00534E20 *a = &s240;
        if (st->f1cc == 0) { a->F1c(1); s22c.F18(0); return; }
        a->F18(0); s22c.F1c(1);
    }
}
#pragma code_seg()
