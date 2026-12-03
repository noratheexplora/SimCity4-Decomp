struct G184A_0062DB30 { char pad[0x238]; float f; char pad2[0x248 - 0x23c]; unsigned d; void F(unsigned t, float *a, float *b); };
#pragma code_seg(".text$0062DB30")
void G184A_0062DB30::F(unsigned t, float *a, float *b)
{
    *a = (float)(t % d) * f;
    *b = (float)(t / d) * f;
}
#pragma code_seg()
