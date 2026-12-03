struct G134O_007EC680 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
G134O_007EC680 *G134Make_007EC680(unsigned id, int a, int b, int c);
struct G134C_007EC680 {
    void Inner_007EAEB0(int a, int b, int c, G134O_007EC680 *o, unsigned id, int d);
    void F(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$007EC680")
void G134C_007EC680::F(int a, int b, int c, int d, int e)
{
    G134O_007EC680 *o = G134Make_007EC680(0xe83e0437, d, 0, c);
    if (o) o->AddRef();
    Inner_007EAEB0(c - 0x15a525ad, a, b, o, 0x14215ed0, e);
    if (o) o->Release();
}
#pragma code_seg()
