void __cdecl Sub_5f91c0(int z, unsigned char a, unsigned char b, unsigned char c, unsigned char d);
struct G22Ag { unsigned char c[4]; void Dtor(); };
#pragma code_seg(".text$005F9360")
void G22Ag::Dtor()
{
    Sub_5f91c0(0, c[0], c[1], c[2], c[3]);
}
#pragma code_seg()
