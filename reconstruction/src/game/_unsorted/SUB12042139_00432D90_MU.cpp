#pragma pack(push,1)
struct E879_00432D90 { short a; char b; };
#pragma pack(pop)
struct RA879_00432D90 { };
struct It879_00432D90 {
    E879_00432D90* cur; E879_00432D90* first; E879_00432D90* last; E879_00432D90** node;
    void Advance(int);
    int operator-(const It879_00432D90& x) const { return 42 * (node - x.node - 1) + (cur - first) + (x.last - x.cur); }
};
E879_00432D90* __cdecl FUN_00431f10_00432D90(It879_00432D90, It879_00432D90, E879_00432D90*, const It879_00432D90*);
__forceinline int dist879_00432D90(const It879_00432D90& f, const It879_00432D90& l, const RA879_00432D90&) { return l - f; }
struct DQ879_00432D90 {
    It879_00432D90 start; It879_00432D90 finish;
    void InitMap_00432D90(unsigned);
    void RangeInit(It879_00432D90 first, It879_00432D90 last, int tag);
};
#pragma code_seg(".text$00432D90")
void DQ879_00432D90::RangeInit(It879_00432D90 first, It879_00432D90 last, int)
{

    unsigned n = dist879_00432D90(first, last, RA879_00432D90());
    InitMap_00432D90(n);
    E879_00432D90** cur;
    for (cur = start.node; cur < finish.node; ++cur) {
        It879_00432D90 mid = first;
        mid.Advance(42);
        FUN_00431f10_00432D90(first, mid, *cur, &last);
        first = mid;
    }
    FUN_00431f10_00432D90(first, last, finish.first, &last);
}
#pragma code_seg()
// submitted: draft6-b; model claude-opus-5-5
