//@@block 00497420
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
void __cdecl FUN_009dd0a0(const char*);
template<class T> __forceinline const T& Min49(const T& a, const T& b) { return b < a ? b : a; }
__forceinline int Cmp49(const char* f1, const char* l1, const char* f2, const char* l2)
{
    int n1 = l1 - f1;
    int n2 = l2 - f2;
    int r = memcmp(f1, f2, Min49(n1, n2));
    return r != 0 ? r : (n1 < n2 ? -1 : (n1 > n2));
}
struct SStr49 {
    char* b; char* e; char* c;
    int FUN_00497420(unsigned pos, unsigned n, const SStr49& s) const;
};
#pragma code_seg(".text$00497420")
int SStr49::FUN_00497420(unsigned pos, unsigned n, const SStr49& s) const
{
    if (pos > (unsigned)(e - b)) FUN_009dd0a0("basic_string");
    unsigned rest = (unsigned)(e - b) - pos;
    return Cmp49(b + pos, b + pos + Min49(n, rest), s.b, s.e);
}
#pragma code_seg()


