//@@block 00540A00
void __stdcall Free14(void* p);
struct Vec14 {
    int* b; int* e; int* c;
    __forceinline Vec14() : b(0), e(0), c(0) {}
    Vec14(const Vec14& o);
    __forceinline ~Vec14() { if (b) Free14(b); }
};
struct Val14 { Vec14 v; int x; bool y; __forceinline Val14() {} void Add(int n, int a); };
struct Pr14 { unsigned first; Val14 second; __forceinline Pr14(unsigned k, const Val14& v) : first(k), second(v) {} };
struct HN14 { HN14* next; Pr14 val; };
struct HT14;
struct It14 { HN14* cur; HT14* ht; };
struct Res14 { It14 first; char second; int _pad_prm[12]; };
struct HT14 {
    int h; HN14** bb; HN14** be; HN14** bc; unsigned num;
    void resize(unsigned n);
    Res14 insert_noresize(const Pr14& p);
    __forceinline Res14 insert_unique(const Pr14& p) { resize(num + 1); return insert_noresize(p); }
};
struct C14 { char p[0x1c]; HT14 ht; unsigned char f30; char f31[16]; unsigned char F(int a, unsigned key); };
#pragma code_seg(".text$00540A00")
unsigned char C14::F(int a, unsigned key)
{
    It14 it;
    Res14 r = ht.insert_unique(Pr14(key, Val14()));
    if (r.second)
    {
        Val14& v = it.cur->val.second;
        it = r.first;
        v.x = 0;
        v.y = 0;
        v.Add(1, a);
        f31[(key >> 24) & 0xf] = 1;
        f30 |= 2;
    }
    return r.second;
}
#pragma code_seg()



