extern char *DAT_00b47b4c;
extern char *DAT_00b47b50;
extern const char DAT_00aaf3e0[];
extern const char DAT_00aaf3e2[];
#pragma intrinsic(strlen)
extern "C" unsigned strlen(const char*);
struct G185S_00680E30 {
    char *b, *e, *c;
    void Assign_0044D3A0(const char *first, const char *last);
    int Find_00680AA0(const char *s, int pos, unsigned n);
    void Erase_004425C0(int pos, int n);
};
#pragma code_seg(".text$00680E30")
void __cdecl G185_FindParentDir_00680E30(const char *s, G185S_00680E30 *out)
{
    out->Assign_0044D3A0(s, s + strlen(s));
    int pos = out->Find_00680AA0(DAT_00b47b4c, -1, DAT_00b47b50 - DAT_00b47b4c);
    if (pos != -1)
        out->Erase_004425C0(pos + 1, -1);
    else
        out->Assign_0044D3A0(DAT_00aaf3e0, DAT_00aaf3e2);
}
#pragma code_seg()
