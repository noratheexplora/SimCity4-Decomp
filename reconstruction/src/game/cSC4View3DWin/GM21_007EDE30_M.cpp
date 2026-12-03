struct G21V { void M(int a, int b); };
#pragma code_seg(".text$007EDE30")
void __cdecl G21F(int a, int b, G21V *c)
{
    c->M(a, b);
}
#pragma code_seg()
