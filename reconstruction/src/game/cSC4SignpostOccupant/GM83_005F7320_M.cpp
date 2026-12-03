struct H83_005F7320 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void V5(void *, int); virtual void V6(void *, int); };
H83_005F7320 *F_00602600();
struct C83_005F7320 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V6(bool);
    char pad[0x4]; int pad2_8; char f8[0xa0]; bool on; bool b; char pad2[2]; int i;
    void F_005F5FB0();
    void M(bool v);
};
#pragma code_seg(".text$005F7320")
void C83_005F7320::M(bool v)
{
    if (on != v) {
        on = v;
        if (v) {
            V6(true);
            F_00602600()->V5(&pad2_8, 0x80);
            i = 0;
            b = true;
            F_005F5FB0();
        } else {
            F_00602600()->V6(&pad2_8, 0x80);
            V6(false);
            F_005F5FB0();
        }
    }
}
#pragma code_seg()
