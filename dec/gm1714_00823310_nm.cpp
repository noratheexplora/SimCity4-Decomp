// NM 00823310 canonicalize path: orig 190 B, ours 221 B, ~27 diff lines; structure right (cRZString temp copy, erase(0,1), FUN_00823000, '/'->'\' loop, assign back) but ours keeps p in edi and calls inline ctor paths differently; was rough .c before
#include <string>
struct __declspec(novtable) IB_3310_00823310 { virtual void q0(); virtual void q1(); virtual void q2(); };
struct RZ_3310_00823310 : IB_3310_00823310, std::string {
    unsigned rc;
    __forceinline RZ_3310_00823310(const std::string &o) : std::string(o, 0, (size_t)-1), rc(0) {}
    __forceinline virtual ~RZ_3310_00823310() {}
};
int __cdecl FUN_00823000(void *a, void *b);
#pragma code_seg(".text$00823310")
bool __cdecl Canon_3310_00823310(RZ_3310_00823310 *p)
{
    std::string *src = p ? static_cast<std::string *>(p) : 0;
    RZ_3310_00823310 tmp(*src);
    if (tmp.size() >= 3 && tmp[0] == '/' && tmp[2] == '|') {
        tmp[2] = ':';
        tmp.erase(0, 1);
    }
    FUN_00823000(&tmp, &tmp);
    unsigned i = 0;
    if (tmp.size() != 0) {
        do {
            if (tmp[i] == '/')
                tmp[i] = (char)0x5c;
            ++i;
        } while (i < tmp.size());
    }
    *static_cast<std::string *>(p) = tmp;
    return true;
}
#pragma code_seg()
