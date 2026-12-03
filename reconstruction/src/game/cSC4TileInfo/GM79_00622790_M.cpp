struct St79_00622790 { int Sel(); };
struct Ti79_00622790 { int f0; unsigned char f4, f5; bool Read(St79_00622790 *s); };
int __cdecl Rb79_009EF84A(int v);
int __cdecl Rd79_0090FE93(int v);
#pragma code_seg(".text$00622790")
bool Ti79_00622790::Read(St79_00622790 *s)
{
    f4 = Rb79_009EF84A(s->Sel());
    f0 = Rd79_0090FE93(s->Sel());
    f5 = Rb79_009EF84A(s->Sel());
    f5 |= (Rb79_009EF84A(s->Sel()) ? 0x80 : 0);
    return true;
}
#pragma code_seg()
