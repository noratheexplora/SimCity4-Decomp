#include <string>
#include <set>
struct __declspec(novtable) IB_FB10_0046FB10_0046FB10 { virtual void q0_0046FB10(); virtual void q1_0046FB10(); virtual void q2_0046FB10(); };
struct RZ_FB10_0046FB10_0046FB10 : IB_FB10_0046FB10_0046FB10, std::string {
    unsigned rc;
    __forceinline RZ_FB10_0046FB10_0046FB10(const std::string &o) : std::string(o, 0, (size_t)-1), rc(0) {}
    __forceinline virtual ~RZ_FB10_0046FB10_0046FB10() {}
    void MakeLower();
};
struct Src_FB10_0046FB10_0046FB10 { int pad; const char *name; };
struct Str_FB10_0046FB10_0046FB10 { void *vp; std::string s; };
unsigned long __cdecl RZStringToULong_0046FB10(const char *);
extern std::set<unsigned long> g_set_b2162c_0046FB10;
#pragma code_seg(".text$0046FB10")
void __cdecl cb_FB10_0046FB10_0046FB10(Src_FB10_0046FB10_0046FB10 *a, Str_FB10_0046FB10_0046FB10 *src)
{
    const char *nm = a->name;
    unsigned long id = RZStringToULong_0046FB10(nm);
    RZ_FB10_0046FB10_0046FB10 s(*(src ? &src->s : 0));
    s.MakeLower();
    if (s == "off") {
        std::pair<std::set<unsigned long>::iterator, std::set<unsigned long>::iterator> r = g_set_b2162c_0046FB10.equal_range(id);
        g_set_b2162c_0046FB10.erase(r.first, r.second);
    }
    else
        g_set_b2162c_0046FB10.insert(id);
}
#pragma code_seg()
