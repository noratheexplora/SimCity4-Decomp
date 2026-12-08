#include <string>
struct __declspec(novtable) ZIS_00673BB0_00673BB0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class RZ_00673BB0_00673BB0 : public ZIS_00673BB0_00673BB0, public std::string {
public:
    RZ_00673BB0_00673BB0() : refCount(0) {}
    RZ_00673BB0_00673BB0(const RZ_00673BB0_00673BB0 *src) : std::string(*static_cast<const std::string*>(src), 0), refCount(0) {}
    RZ_00673BB0_00673BB0 &operator=(const RZ_00673BB0_00673BB0 &src) { std::string::operator=(src); return *this; }
    void Copy(const RZ_00673BB0_00673BB0 *src) { std::string::operator=(*static_cast<const std::string*>(src)); }
    virtual ~RZ_00673BB0_00673BB0() {}
    unsigned refCount;
};
struct I5g_00673BB0 { virtual void a0_00673BB0(); virtual void a1_00673BB0(); virtual void a2(); virtual void a3_00673BB0(); virtual void a4_00673BB0(); virtual const char *f(); };
int __cdecl SpecAtoi_00673BB0(const char *);
struct M2_00673BB0_00673BB0 { RZ_00673BB0_00673BB0 &operator[](const unsigned &k); };
struct M1_00673BB0_00673BB0 { M2_00673BB0_00673BB0 &operator[](const unsigned &k); };
extern M1_00673BB0_00673BB0 g_b46900_00673BB0;
RZ_00673BB0_00673BB0 __cdecl FUN_00670e10_00673BB0(const RZ_00673BB0_00673BB0 &s);
#pragma code_seg(".text$00673BB0")
void FUN_00673bb0_00673BB0(I5g_00673BB0 *a1_00673BB0, RZ_00673BB0_00673BB0 *a2, unsigned a3_00673BB0)
{
    unsigned k3 = a3_00673BB0;
    RZ_00673BB0_00673BB0 s1(a2);
    RZ_00673BB0_00673BB0 s2;
    unsigned key = SpecAtoi_00673BB0(a1_00673BB0->f());
    M2_00673BB0_00673BB0 &in = g_b46900_00673BB0[k3];
    s2.Copy(&FUN_00670e10_00673BB0(s1));
    in[key] = s2;
}
#pragma code_seg()
// submitted: f2-a; model claude-fable-5-2
