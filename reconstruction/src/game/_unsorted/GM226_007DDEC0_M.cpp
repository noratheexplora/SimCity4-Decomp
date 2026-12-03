struct G226_007DDEC0 { int a, b, c; char *p; char GetB(int i); };
#pragma code_seg(".text$007DDEC0")
char G226_007DDEC0::GetB(int i)
{
    return p[i * 32 + 0x1c];
}
#pragma code_seg()
