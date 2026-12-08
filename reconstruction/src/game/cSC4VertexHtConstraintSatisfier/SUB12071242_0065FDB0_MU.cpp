#include <set>
#include <list>
struct Less_0065FDB0_0065FDB0 { bool operator()(int a, int b) const { return a < b; } };
typedef std::set<int, Less_0065FDB0_0065FDB0> ISet_0065FDB0;
struct A16Sat_0065FDB0 {
    char p0[0x3c]; std::list<ISet_0065FDB0*> sets;
    bool Mark(int v, int f);
    ISet_0065FDB0* Find(int v);
    void Merge_0065FDB0(ISet_0065FDB0* a, ISet_0065FDB0* b);
    void InsertEquality(int a, int b);
};
#pragma code_seg(".text$0065FDB0")
void A16Sat_0065FDB0::InsertEquality(int a, int b)
{
    Mark(a, 8);
    Mark(b, 8);
    ISet_0065FDB0* sa = Find(a);
    ISet_0065FDB0* sb = Find(b);
    if (sa == 0) {
        if (sb == 0) {
            ISet_0065FDB0* s = new ISet_0065FDB0;
            sets.push_back(s);
            s->insert(a);
            s->insert(b);
        } else
            sb->insert(a);
    } else if (sb == 0) {
        sa->insert(b);
    } else if (sa != sb) {
        Merge_0065FDB0(sa, sb);
        sets.remove(sb);
        delete sb;
    }
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
