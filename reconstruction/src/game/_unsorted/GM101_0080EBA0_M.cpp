struct G101R_0080EBA0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G101B_0080EBA0 { void Shut(); };
struct G101F_0080EBA0 : G101B_0080EBA0 {
    char pad[0xa0]; G101R_0080EBA0 *a; G101R_0080EBA0 *b;
    void Shutdown();
};
#pragma code_seg(".text$0080EBA0")
void G101F_0080EBA0::Shutdown()
{
    if (a) { G101R_0080EBA0 *t = a; a = 0; t->Release(); }
    if (b) { G101R_0080EBA0 *t = b; b = 0; t->Release(); }
    Shut();
}
#pragma code_seg()
