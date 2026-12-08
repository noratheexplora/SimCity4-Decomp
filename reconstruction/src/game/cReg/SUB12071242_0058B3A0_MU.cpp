//@@block 0058B3A0
#pragma intrinsic(strlen)
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" int __cdecl tolower(int);
struct FVec_0058B3A0 { float *s; float *f; float *e; FVec_0058B3A0 &operator=(const FVec_0058B3A0 &o); };
struct Elem_0058B3A0 { int a, b; FVec_0058B3A0 v1; FVec_0058B3A0 v2; int f20, f24; };
struct SStr_0058B3A0 { char *s; char *f; char *e; SStr_0058B3A0 &assign(const char *b, const char *en); };
struct HNode_0058B3A0 { HNode_0058B3A0 *next; SStr_0058B3A0 key; int val; };
struct HMap_0058B3A0 { HNode_0058B3A0 *find(const SStr_0058B3A0 &k); int &operator[](const SStr_0058B3A0 &k); };
struct EVec_0058B3A0 { Elem_0058B3A0 *s; Elem_0058B3A0 *f; Elem_0058B3A0 *e; int size() const { return f - s; } void resize(unsigned n, const Elem_0058B3A0 &v); };
extern char *FUN_00586ac0_0058B3A0(char *b, char *e, char *o, int (__cdecl *fn)(int));
struct cReg_0058B3A0 {
    char pad[0x84]; HMap_0058B3A0 index; char p88[0x98 - 0x88]; EVec_0058B3A0 vec; char pa4[0x10c - 0xa4]; SStr_0058B3A0 name;
    void Add(const char *nm, const Elem_0058B3A0 *d);
};
#pragma code_seg(".text$0058B3A0")
void cReg_0058B3A0::Add(const char *nm, const Elem_0058B3A0 *d)
{
    const char *ne = nm + strlen(nm);
    SStr_0058B3A0 &k = name;
    k.assign(nm, ne);
    FUN_00586ac0_0058B3A0(k.s, name.f, k.s, tolower);
    int idx;
    HNode_0058B3A0 *n = index.find(k);
    if (!n) {
        idx = vec.size();
        Elem_0058B3A0 e;
        e.v1.s = 0; e.v1.f = 0; e.v1.e = 0;
        e.v2.s = 0; e.v2.f = 0; e.v2.e = 0;
        vec.resize(idx + 1, e);
        index[k] = idx;
    } else {
        idx = n->val;
    }
    vec.s[idx] = *d;
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
