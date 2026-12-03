//@@block 00682020
struct gm1269_682020_U { gm1269_682020_U(); virtual void u0(); int rc; };
struct gm1269_682020_W { int v; gm1269_682020_W(int x) : v(x) {} };
struct gm1269_682020_B { gm1269_682020_B(int x) : a(x) {} virtual void b0(); gm1269_682020_W a; };
struct gm1269_682020 : gm1269_682020_U, gm1269_682020_B {
    int c;
    gm1269_682020(int a, int c);
    virtual void u0();
    virtual void b0();
};
#pragma code_seg(".text$00682020")
gm1269_682020::gm1269_682020(int a, int c) : gm1269_682020_B(a), c(c)
{
}
#pragma code_seg()




