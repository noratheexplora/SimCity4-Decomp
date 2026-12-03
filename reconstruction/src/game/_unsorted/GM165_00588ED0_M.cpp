extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int __cdecl tolower(int c);
struct G165_Dst_00588ED0 { void Assign(void *src); };
struct G165_Str_00588ED0 { char *b, *e; void Assign(const char *s, const char *e); };
struct G165_Map_00588ED0 { int *Find(G165_Str_00588ED0 *k); };
void __cdecl G165_Xform_00588ED0(char *b, char *e, char *b2, int (__cdecl *f)(int));
struct G165_Eff_00588ED0 {
    char pad0[0x64];
    G165_Map_00588ED0 map;
    char pad1[0x78 - 0x64 - 1];
    char *decls;
    char pad2[0x10c - 0x78 - 4];
    G165_Str_00588ED0 str;
    bool GetDesc(const char *name, G165_Dst_00588ED0 *dst);
};
#pragma code_seg(".text$00588ED0")
bool G165_Eff_00588ED0::GetDesc(const char *name, G165_Dst_00588ED0 *dst)
{
    str.Assign(name, name + strlen(name));
    G165_Xform_00588ED0(str.b, str.e, str.b, tolower);
    int *n = map.Find(&str);
    if (!n) return false;
    if (dst) dst->Assign(decls + n[4] * 100);
    return true;
}
#pragma code_seg()
