//@@block 004178F0
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern const char *DAT_00b07ce4_004178F0;
extern const char *DAT_00b07ce8_004178F0;
extern const char *DAT_00b07cec_004178F0;
extern const char *DAT_00b07cf0_004178F0;
struct K417_004178F0 { unsigned t, g, i; };
struct C417_004178F0 {
    void SetKey_004178F0(K417_004178F0 *k);
    void Init(const char *s, int);
};
#pragma code_seg(".text$004178F0")
void C417_004178F0::Init(const char *s, int)
{
    K417_004178F0 k;
    unsigned v;
    k.t = 0x2026960b;
    k.g = 0x6a231ea4;
    k.i = 0;
    if (sscanf(s, DAT_00b07ce4_004178F0, &v) == 1)
        k.i = v;
    else if (sscanf(s, DAT_00b07ce8_004178F0, &v) == 1)
        k.i = v;
    else if (sscanf(s, DAT_00b07cec_004178F0, &v) == 1)
        k.i = v;
    else if (sscanf(s, DAT_00b07cf0_004178F0, &v) == 1)
        k.i = v;
    SetKey_004178F0(&k);
}
#pragma code_seg()




