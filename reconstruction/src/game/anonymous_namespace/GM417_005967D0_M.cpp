struct Cb_005967D0 { virtual void f(); };
struct H_005967D0 { void Reg(void *, Cb_005967D0 *); void F(); };
extern void *DAT_00b0a2a4;
#pragma code_seg(".text$005967D0")
void H_005967D0::F() {
    Cb_005967D0 *p = new Cb_005967D0;
    Reg(DAT_00b0a2a4, p);
}
#pragma code_seg()

