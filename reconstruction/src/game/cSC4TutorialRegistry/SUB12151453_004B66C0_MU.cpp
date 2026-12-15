#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <set>
#include <list>
class __declspec(novtable) cIGZString_4B66C0_004B66C0 {
public:
    virtual void v0_004B66C0() = 0;
};
class cRZString_4B66C0_004B66C0 : public cIGZString_4B66C0_004B66C0, public std::string {
public:
    cRZString_4B66C0_004B66C0() : rc(0) {}
    cRZString_4B66C0_004B66C0(const cRZString_4B66C0_004B66C0 &o) : std::string(static_cast<const std::string &>(o), 0, std::string::npos), rc(0) {}
    virtual void v0_004B66C0();
    int rc;
};
bool operator<(const cRZString_4B66C0_004B66C0 &a, const cRZString_4B66C0_004B66C0 &b);
struct K4B_Map_4B66C0_004B66C0 {
    std::set<cRZString_4B66C0_004B66C0> names;
    void GetNames(std::list<cRZString_4B66C0_004B66C0> *out);
};
#pragma code_seg(".text$004B66C0")
void K4B_Map_4B66C0_004B66C0::GetNames(std::list<cRZString_4B66C0_004B66C0> *out)
{
    std::set<cRZString_4B66C0_004B66C0>::iterator it = names.begin();
    while (it != names.end())
        out->push_back(*it++);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
