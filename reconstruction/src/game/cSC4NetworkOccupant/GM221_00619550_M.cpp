extern float DAT_00aa7d98[4], DAT_00aa7d88[4];
#define SW(X, Y) { float t = X; *(int *)&X = *(int *)&Y; Y = t; }
struct G221_00619550 {
    char pad[0xac];
    float u0, v0; char p0[0x10]; float u1, v1; char p1[0x10]; float u2, v2; char p2[0x10]; float u3, v3;
    void SetTC(unsigned char r);
};
#pragma code_seg(".text$00619550")
void G221_00619550::SetTC(unsigned char r)
{
    unsigned char m = r & 3;
    unsigned i = m;
    u0 = DAT_00aa7d98[i]; v0 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u1 = DAT_00aa7d98[i]; v1 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u2 = DAT_00aa7d98[i]; v2 = DAT_00aa7d88[i]; i = (i + 1) & 3;
    u3 = DAT_00aa7d98[i]; v3 = DAT_00aa7d88[i];
    if (r >= 0x80) {
        if (m & 1) {
            { float t = v0; v0 = v3; v3 = t; }
            SW(v1, v2);
        } else {
            SW(u0, u3);
            SW(u1, u2);
        }
    }
}
#pragma code_seg()
