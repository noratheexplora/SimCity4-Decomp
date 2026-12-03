#define V1(a) virtual void a();
struct S_00764B70 { V1(a0) V1(a1) V1(a2) V1(a3) V1(a4) V1(a5) virtual void Un(void *o, unsigned id); };
extern S_00764B70 *DAT_00b43ccc;
S_00764B70 *__cdecl FUN_00602600();
struct T_00764B70 {
    char p[0xc]; char sub[0x190]; char reg;
    void Base_00764990();
    void F();
};
#pragma code_seg(".text$00764B70")
void T_00764B70::F()
{
    if (reg) {
        S_00764B70 *s = DAT_00b43ccc;
        S_00764B70 *p = FUN_00602600();
        if (reg) {
            reg = 0;
            s->Un(sub, 0x8dac3e8);
            s->Un(sub, 0x8dac3e7);
            s->Un(sub, 0x86ad10ee);
            p->Un(sub, 0xffffffff);
        }
    }
    Base_00764990();
}
#pragma code_seg()

