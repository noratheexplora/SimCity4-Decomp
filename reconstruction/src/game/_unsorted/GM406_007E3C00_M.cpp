struct Cb7E3C00_007E3C00 { virtual void f(); };
struct H7E3C00_007E3C00 { void Reg(void *, Cb7E3C00_007E3C00 *); void F(); };
extern void *DAT_00b0dd58;
#pragma code_seg(".text$007E3C00")
void H7E3C00_007E3C00::F() {
    Cb7E3C00_007E3C00 *p = new Cb7E3C00_007E3C00;
    Reg(DAT_00b0dd58, p);
}
#pragma code_seg()
