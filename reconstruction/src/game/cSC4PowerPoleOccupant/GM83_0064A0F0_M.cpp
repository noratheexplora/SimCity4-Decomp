struct S83_0064A0F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V6(void *, int); };
extern S83_0064A0F0 *DAT_00b43ccc;
struct A83_0064A0F0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void V9();
    int x;
};
struct B83_0064A0F0 { virtual void b0(); int y; };
struct C83_0064A0F0 : A83_0064A0F0, B83_0064A0F0 {
    char pad[0x101]; bool f;
    void M(B83_0064A0F0 *p);
};
#pragma code_seg(".text$0064A0F0")
void C83_0064A0F0::M(B83_0064A0F0 *p)
{
    if (p == (B83_0064A0F0 *)this) {
        if (f && DAT_00b43ccc) {
            DAT_00b43ccc->V6(&x, 0x99ef1142);
            f = false;
        }
        V9();
    }
}
#pragma code_seg()
