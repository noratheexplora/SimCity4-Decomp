//@@block 007D0580
struct Tag383f_007D0580 {};
struct CP383f_007D0580 { int *p; CP383f_007D0580(int *v) : p(v) {} CP383f_007D0580() {} };
struct Vec383f_007D0580 { int *b, *e; CP383f_007D0580 c; void As_00408420_007D0580(int *f, int *l, const void *tag);  Vec383f_007D0580() { b = 0; } Vec383f_007D0580(const Vec383f_007D0580 &x) : b(0), e(0), c((int *)0) { Tag383f_007D0580 t; As_00408420_007D0580(x.b, x.e, &t); } };
struct SA383f_007D0580 { int d[3]; void C_007d0150(const SA383f_007D0580 *o); };
struct SB383f_007D0580 { int d[3]; void C_007ced60(const SB383f_007D0580 *o); };
struct SC383f_007D0580 { int d[3]; char C_007cece0(const SC383f_007D0580 *o); };
struct SD383f_007D0580 {
    SC383f_007D0580 c; SB383f_007D0580 d; SB383f_007D0580 e;
    __forceinline void Copy(const SD383f_007D0580 *o) { c.C_007cece0(&o->c); d.C_007ced60(&o->d); e.C_007ced60(&o->e); }
};
struct T383f_007D0580 {
    Vec383f_007D0580 v; int f0c; char f10, f11; int f14, f18;
    SA383f_007D0580 a1c, a28; SB383f_007D0580 b34, b40; SD383f_007D0580 c4c; SB383f_007D0580 b70;
    T383f_007D0580(const T383f_007D0580 &r);
};
#pragma code_seg(".text$007D0580")
T383f_007D0580::T383f_007D0580(const T383f_007D0580 &r) : v(r.v)
{
    const T383f_007D0580 *o = &r;
    f0c = o->f0c;
    f10 = o->f10;
    f11 = o->f11;
    f14 = o->f14;
    f18 = o->f18;
    a1c.C_007d0150(&o->a1c);
    a28.C_007d0150(&o->a28);
    b34.C_007ced60(&o->b34);
    b40.C_007ced60(&o->b40);
    c4c.Copy(&o->c4c);
    b70.C_007ced60(&o->b70);
}
#pragma code_seg()


