//@@block 005C65B0
typedef void *It_005C65B0;
struct Tag_005C65B0 {};
int __fastcall FUN_0046f860(const It_005C65B0 &, const It_005C65B0 &, const Tag_005C65B0 &);
struct Pair_005C65B0 { It_005C65B0 first, second; Pair_005C65B0(const It_005C65B0 &a, const It_005C65B0 &b) : first(a), second(b) {} };
inline int dist_005C65B0(const It_005C65B0 &a, const It_005C65B0 &b) { return FUN_0046f860(a, b, Tag_005C65B0()); }
struct Tree_005C65B0 {
    It_005C65B0 FUN_005c5f90(const int &k);
    It_005C65B0 FUN_0081d050(const int &k);
    void FUN_005c5ec0(It_005C65B0 first, It_005C65B0 last);
    Pair_005C65B0 equal_range(const int &k) { return Pair_005C65B0(FUN_0081d050(k), FUN_005c5f90(k)); }
    unsigned erase(const int &k);
};
#pragma code_seg(".text$005C65B0")
unsigned Tree_005C65B0::erase(const int &k)
{
    unsigned n;
    Pair_005C65B0 p = equal_range(k);
    {
        It_005C65B0 c_157 = p.first;
        FUN_005c5ec0(c_157, p.second);
    }
    {
        return n;
        n = dist_005C65B0(p.first, p.second);
    }
}
#pragma code_seg()
