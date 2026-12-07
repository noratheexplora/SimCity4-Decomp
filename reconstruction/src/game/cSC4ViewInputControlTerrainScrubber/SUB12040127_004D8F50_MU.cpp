//@@block 004D8F50
struct I286_004D8F50_004D8F50 {
    virtual void v0_004D8F50(); virtual void v1_004D8F50(); virtual void Release();
    virtual void v3(); virtual void Set(int a); virtual bool Is();
};
struct M286_004D8F50_004D8F50 { virtual void v0_004D8F50(); virtual void v1_004D8F50(); virtual void v2_004D8F50(); virtual void v3(); virtual void v4(); virtual void v5_004D8F50(); virtual void Do(int a, int b, I286_004D8F50_004D8F50** p); };
struct W286_004D8F50_004D8F50 { char pad[0xc]; struct { char pad[0x23c]; bool f; }* x; };
extern W286_004D8F50_004D8F50* g286_b43cc4_004D8F50;
extern M286_004D8F50_004D8F50* g286_b43d1c_004D8F50;
struct Pt286_004D8F50 { int x, y; };
struct S286_004D8F50_004D8F50 {
    char pad[0x30]; Pt286_004D8F50 a30, a38, a40, a48; int a50, a54; char pad2[0xe8 - 0x58];
    I286_004D8F50_004D8F50* p0; I286_004D8F50_004D8F50* p1; char pad3[0xfc - 0xf0]; int f;
    void Upd(bool b);
};
#pragma code_seg(".text$004D8F50")
void S286_004D8F50_004D8F50::Upd(bool b)
{
    Pt286_004D8F50 A, B;
    if (b) {
        A = a30; B = a40; f = a50;
    } else {
        A = a38; B = a48; f = a54;
    }
    if (p0) {
        if (p0->Is()) p0->Set(0);
        if (p0) { I286_004D8F50_004D8F50* t = p0; p0 = 0; t->Release(); }
    }
    if (p1) {
        if (p1->Is()) p1->Set(1);
        if (p1) { I286_004D8F50_004D8F50* t = p1; p1 = 0; t->Release(); }
    }
    if (g286_b43cc4_004D8F50->x->f) {
        M286_004D8F50_004D8F50* m = g286_b43d1c_004D8F50;
        if (p0) { I286_004D8F50_004D8F50* t = p0; p0 = 0; t->Release(); }
        m->Do(A.x, A.y, &p0);
        m = g286_b43d1c_004D8F50;
        if (p1) { I286_004D8F50_004D8F50* t = p1; p1 = 0; t->Release(); }
        m->Do(B.x, B.y, &p1);
    }
}
// submitted: wave23-a; model claude-opus-5-5
