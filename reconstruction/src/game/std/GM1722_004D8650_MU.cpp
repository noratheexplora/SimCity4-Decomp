struct S_004D8650_004D8650 { void F0040EBC0_004D8650(const char *a, const char *b, const char **c); void G16Append(const char *a, int n); };
#pragma code_seg(".text$004D8650")
void S_004D8650_004D8650::G16Append(const char *a, int n)
{
    F0040EBC0_004D8650(a, a + n, &a);
}
#pragma code_seg()
