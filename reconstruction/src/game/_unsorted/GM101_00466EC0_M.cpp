struct G101R_00466EC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G101B_00466EC0 { ~G101B_00466EC0(); };
struct G101F_00466EC0 : G101B_00466EC0 {
    char pad[0x2c - 1]; G101R_00466EC0 *a; G101R_00466EC0 *b;
    void Dtor();
};
#pragma code_seg(".text$00466EC0")
void G101F_00466EC0::Dtor()
{
    G101R_00466EC0 *t = b;
    if (t) t->Release();
    t = a;
    if (t) t->Release();
    ((G101B_00466EC0 *)this)->~G101B_00466EC0();
}
#pragma code_seg()
