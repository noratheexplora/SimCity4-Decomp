//@@block 00440370
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern const char *DAT_00b07e84_00440370;
extern const char *DAT_00b07e88_00440370;
extern const char *DAT_00b07e8c_00440370;
extern const char *DAT_00b07e90_00440370;
struct K440_00440370 { unsigned t, g, i; };
struct C440_00440370 {
    void SetKey_00440370(K440_00440370 *k);
    void Init(const char *s, int);
};
#pragma code_seg(".text$00440370")
void C440_00440370::Init(const char *s, int)
{
    K440_00440370 k;
    unsigned v;
    k.t = 0x2026960b;
    k.g = 0xca554b03;
    k.i = 0;
    if (sscanf(s, DAT_00b07e84_00440370, &v) == 1) k.i = v;
    else if (sscanf(s, DAT_00b07e88_00440370, &v) == 1) k.i = v;
    else if (sscanf(s, DAT_00b07e8c_00440370, &v) == 1) k.i = v;
    else if (sscanf(s, DAT_00b07e90_00440370, &v) == 1) k.i = v;
    SetKey_00440370(&k);
}
#pragma code_seg()




