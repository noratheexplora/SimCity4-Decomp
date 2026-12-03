struct Sg79_0069B6D0 { char b[0x18]; Sg79_0069B6D0(int n); void Begin(); ~Sg79_0069B6D0(); };
struct Bd79_0069B6D0 { char p[0xdc]; char fdc; void A(); void B(); void C(); void Daily(int x); };
#pragma code_seg(".text$0069B6D0")
void Bd79_0069B6D0::Daily(int x)
{
    Sg79_0069B6D0 g(4);
    g.Begin();
    if (fdc) A(); else B();
    C();
}
#pragma code_seg()
