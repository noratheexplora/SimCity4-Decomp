#include <map>
extern void FUN_0090cf63_00601930(void *p);
struct cRZString {
    int vt; char *p; char *e; char *c; int x;
    cRZString();
    cRZString(const cRZString &);
    ~cRZString() { vt = 0xa80810; if (p) FUN_0090cf63_00601930(p); }
};
struct Less_00601930 { bool operator()(const cRZString &a, const cRZString &b) const; };
namespace std {
template <> struct pair<const cRZString, cRZString> {
    typedef const cRZString first_type;
    typedef cRZString second_type;
    const cRZString first; cRZString second;
    pair(const cRZString &a, const cRZString &b);
    pair(const pair &);
};
}
typedef std::map<cRZString, cRZString, Less_00601930> M_00601930_00601930;
extern cRZString FUN_004b62a0_00601930(int a);
struct Map_00601930 : M_00601930_00601930 { cRZString &Get(const cRZString &k); };
#pragma code_seg(".text$00601930")
cRZString &Map_00601930::Get(const cRZString &k)
{
    iterator i = lower_bound(k);
    if (i == end() || key_comp()(k, (*i).first))
        i = insert(i, value_type(k, FUN_004b62a0_00601930(0)));
    return (*i).second;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
