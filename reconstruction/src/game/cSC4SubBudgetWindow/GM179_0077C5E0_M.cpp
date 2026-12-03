struct G179_O_0077C5E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void Op(void* e, int f); };
struct G179_E8_0077C5E0 { int a; G179_O_0077C5E0* o; };
struct G179_E12_0077C5E0 { int a; int b; int c; };
struct G179_C_0077C5E0 {
    char pad0[0x24]; int flag; char pad1[0x38 - 0x28]; G179_E8_0077C5E0 *b1; G179_E8_0077C5E0 *e1; char pad2[0x44 - 0x40]; G179_E12_0077C5E0 *b2; G179_E12_0077C5E0 *e2;
    void F7BC90(int a, int b, int c);
    void Restore(int unused);
};
#pragma code_seg(".text$0077C5E0")
void G179_C_0077C5E0::Restore(int unused)
{
    if (flag) {
        G179_E12_0077C5E0* e = e2;
        for (G179_E12_0077C5E0* p = b2; p != e; p++) {
            F7BC90(p->a, 0, p->b);
            F7BC90(p->a, 1, p->c);
        }
    } else {
        for (unsigned i = 0; i < (unsigned)(e1 - b1); i++)
            b1[i].o->Op(&b1[i], 0);
    }
}
#pragma code_seg()
