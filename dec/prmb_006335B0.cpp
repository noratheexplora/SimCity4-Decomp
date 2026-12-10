struct S405o { unsigned m; void G(int i, unsigned v); void F(int i, unsigned char v); };
#pragma code_seg(".text$006335B0")
void S405o::F(int i, unsigned char v)
{
    unsigned char x = (unsigned char)(m >> (i * 8)) & 0xf8;
    G(i, x);
    x |= v;
}
#pragma code_seg()
