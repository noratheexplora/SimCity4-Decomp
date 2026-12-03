extern const float DAT_00aa51b4;
//@@block 005F29C0
__forceinline int FF_5f2(float x) { float t = x - 0.5f + DAT_00aa51b4; return *(int*)&t - 0x4b400000; }
struct G_5f2 { char pad[0xc]; float scale; int n; void Get(const float* r, int* a, int* b, int* c, int* d); };
#pragma code_seg(".text$005F29C0")
void G_5f2::Get(const float* r, int* a, int* b, int* c, int* d)
{
    *a = FF_5f2(r[0] * scale);
    *b = FF_5f2(r[1] * scale);
    *c = FF_5f2(r[2] * scale);
    *d = FF_5f2(r[3] * scale);
    if (*a < 0) *a = 0;
    if (*b < 0) *b = 0;
    if (*c >= n) *c = n - 1;
    if (*d >= n) *d = n - 1;
}
#pragma code_seg()




