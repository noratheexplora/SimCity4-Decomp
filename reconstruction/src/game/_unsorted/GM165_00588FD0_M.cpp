extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern "C" int __cdecl tolower(int c);
struct G165_Sub_00588FD0 { int a, b, c; void Copy2(void *s); };
struct G165_Dst_00588FD0 { char pad0[0xc]; G165_Sub_00588FD0 x; int f18; void Copy1(G165_Dst_00588FD0 *s); };
struct G165_Str_00588FD0 { char *b, *e; void Assign(const char *s, const char *e); };
struct G165_Map_00588FD0 { int *Find(G165_Str_00588FD0 *k); };
void __cdecl G165_Xform_00588FD0(char *b, char *e, char *b2, int (__cdecl *f)(int));
struct G165_Obj_00588FD0 { void Assign(void *src); };
struct G165_Eff_00588FD0 {
    char pad0[0xa4];
    G165_Map_00588FD0 map;
    char pad1[0xb8 - 0xa4 - 1];
    char *decls;
    char pad2[0x10c - 0xb8 - 4];
    G165_Str_00588FD0 str;
    bool GetDesc(const char *name, G165_Dst_00588FD0 *dst);
};
#pragma code_seg(".text$00588FD0")
bool G165_Eff_00588FD0::GetDesc(const char *name, G165_Dst_00588FD0 *dst)
{
    str.Assign(name, name + strlen(name));
    G165_Xform_00588FD0(str.b, str.e, str.b, tolower);
    int *n = map.Find(&str);
    if (!n) return false;
    if (dst) {
        G165_Dst_00588FD0 *src = (G165_Dst_00588FD0 *)(decls + n[4] * 0x1c);
        dst->Copy1(src);
        dst->x.Copy2((char *)src + 0xc);
        dst->f18 = ((int *)src)[6];
    }
    return true;
}
#pragma code_seg()
