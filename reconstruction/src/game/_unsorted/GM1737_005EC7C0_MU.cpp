void *__cdecl Memmove_009EEB70_005EC7C0(void *d, const void *s, unsigned n);
int __cdecl FUN_008d0370_005EC7C0(int a);
inline void *CopyT_005EC7C0(const void *f, const void *l, void *r) {
    if (f == l) return r;
    unsigned n = (const char *)l - (const char *)f;
    return (char *)Memmove_009EEB70_005EC7C0(r, f, n) + n;
}
struct VB_005EC7C0 { char *b, *e, *c;
  void erase(char *f, char *l) { e = (char *)CopyT_005EC7C0(l, e, f); }
  void clear() { erase(b, e); } };
struct C5EC7C0_005EC7C0 {
    int pad0, a4, a8, ac, a10;
    VB_005EC7C0 v14;
    int a20, a24, a28;
    VB_005EC7C0 v2c;
    int a38, a3c;
    void Init(int p2, int p3, int p4, int p5, int p6, int p7);
};
#pragma code_seg(".text$005EC7C0")
void C5EC7C0_005EC7C0::Init(int p2, int p3, int p4, int p5, int p6, int p7)
{
    a4 = p2; a8 = p3; ac = p4; a10 = p5;
    a20 = FUN_008d0370_005EC7C0(p5);
    a28 = p6;
    a3c = p7;
    a24 = 0;
    a38 = 0;
    v2c.clear();
    v14.clear();

}
#pragma code_seg()
