struct G269R_00504EF0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G269VB_00504EF0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G269M_00504EF0 : virtual G269VB_00504EF0 { virtual void mv(); };
struct G269B_00504EF0 { void Shut(); };
struct G269F_00504EF0 : G269B_00504EF0 {
    char pad[0x2d0]; G269M_00504EF0 *m; G269R_00504EF0 *r;
    void Shutdown();
};
#pragma code_seg(".text$00504EF0")
void G269F_00504EF0::Shutdown()
{
    G269R_00504EF0 *t = r; if (t) t->Release();
    if (m) ((G269VB_00504EF0*)m)->Release();
    Shut();
}
#pragma code_seg()
