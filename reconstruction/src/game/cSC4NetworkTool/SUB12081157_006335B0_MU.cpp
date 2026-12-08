struct S405o_006335B0 {
    unsigned m0;
    void Set(int i, unsigned char v);
    void F(int i, unsigned char v);
};
#pragma code_seg(".text$006335B0")
void S405o_006335B0::F(int i, unsigned char v)
{
    Set(i, (unsigned char)(((m0 >> (i * 8)) & 0xf8) | v));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
