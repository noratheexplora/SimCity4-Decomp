//@@block 004B6AA0
#include <string>
#include <list>
struct E6AA_004B6AA0 { int d[10]; };
struct B6AA_004B6AA0 : std::string {
    int f10;
    std::list<E6AA_004B6AA0> l;
    virtual ~B6AA_004B6AA0();
    B6AA_004B6AA0(const B6AA_004B6AA0 *src);
};
#pragma code_seg(".text$004B6AA0")
B6AA_004B6AA0::B6AA_004B6AA0(const B6AA_004B6AA0 *src)
    : std::string(*static_cast<const std::string *>(src), 0, std::string::npos), f10(0), l(src->l)
{
}
#pragma code_seg()



