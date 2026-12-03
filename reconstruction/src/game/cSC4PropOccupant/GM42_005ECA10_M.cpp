extern const float DAT_00a8c950;
struct G42F { char pad[0x5e]; unsigned char r, g; void F(float *a, float *b); };
#pragma code_seg(".text$005ECA10")
void G42F::F(float *a, float *b)
{
    *a = r * DAT_00a8c950;
    *b = g * DAT_00a8c950;
}
#pragma code_seg()
