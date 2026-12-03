//@@block 005C29D0
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
#pragma intrinsic(memcpy)
struct Tag5C_005C29D0 { Tag5C_005C29D0() {} };
struct S5C_005C29D0 {
    char* b; char* e; char* c;
    void FUN_005c2470_005C29D0(char* pos, const char* f, const char* l, const Tag5C_005C29D0& t);
    static void Copy(const char* f, const char* l, char* r) { unsigned k = l - f; if (k) memcpy(r, f, k); }
    void Erase(char* f, char* l) {
        if (f != l) {
            unsigned cnt = (e - l) + 1;
            if (cnt) memmove(f, l, cnt);
            e = e - (l - f);
        }
    }
    S5C_005C29D0& FUN_005c29d0(char* first, char* last, const char* f, const char* l, Tag5C_005C29D0 tag);
};
#pragma code_seg(".text$005C29D0")
S5C_005C29D0& S5C_005C29D0::FUN_005c29d0(char* first, char* last, const char* f, const char* l, Tag5C_005C29D0 tag)
{
    int n = l - f;
    const int len = last - first;
    if (len >= n) {
        Copy(f, l, first);
        Erase(first + n, last);
    } else {
        const char* m = f;
        m += len;
        Copy(f, m, first);
        FUN_005c2470_005C29D0(last, m, l, Tag5C_005C29D0());
    }
    return *this;
}
#pragma code_seg()
