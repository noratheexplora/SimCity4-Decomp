extern char V_aa4790[], V_aa4730[], V_aa4720[], V_aa4698[], V_aa467c[], V_aa4618[], V_aa4600_005ED500[];
struct R5ED_005ED500 { virtual void a0_005ED500(); virtual void a1_005ED500(); virtual void Release(); };
struct Ref_5ED_005ED500 { R5ED_005ED500 *p; void Rel() { if (p) p->Release(); } };
struct P0_5ED_005ED500 { void *vt; };
struct P1_5ED_005ED500 { void *vt; };
struct P2_5ED_005ED500 { void *vt; };
struct B_5ED_005ED500 { void *vt; void F(); };
struct P3_5ED_005ED500 { void *vt; };
struct P4_5ED_005ED500 { void *vt; };
struct A_5ED_005ED500 : P1_5ED_005ED500, P2_5ED_005ED500, B_5ED_005ED500, P3_5ED_005ED500, P4_5ED_005ED500 { int d[4]; };
struct X_5ED_005ED500 : P0_5ED_005ED500, A_5ED_005ED500 {
    void *vz;
    int pad[28];
    Ref_5ED_005ED500 m;
    ~X_5ED_005ED500();
};
#pragma code_seg(".text$005ED500")
X_5ED_005ED500::~X_5ED_005ED500()
{
    P0_5ED_005ED500::vt = V_aa4790;
    P1_5ED_005ED500::vt = V_aa4730;
    P2_5ED_005ED500::vt = V_aa4720;
    B_5ED_005ED500::vt = V_aa4698;
    P3_5ED_005ED500::vt = V_aa467c;
    P4_5ED_005ED500::vt = V_aa4618;
    vz = V_aa4600_005ED500;
    m.Rel();
    A_5ED_005ED500 *a = this;
    B_5ED_005ED500 *b = a;
    b->F();
}
#pragma code_seg()
