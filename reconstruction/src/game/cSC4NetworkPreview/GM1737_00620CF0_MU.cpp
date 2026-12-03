#include <map>
struct V1_620_00620CF0 { int a; };
struct V2_620_00620CF0 { int b; };
typedef std::map<unsigned long, V1_620_00620CF0> M1_620_00620CF0;
typedef std::map<unsigned long, V2_620_00620CF0> M2_620_00620CF0;
struct G189X_00620CF0_00620CF0 {
    char pad[0x10];
    M1_620_00620CF0 t1;
    M2_620_00620CF0 t2;
    void Erase(unsigned *p);
};
#pragma code_seg(".text$00620CF0")
void G189X_00620CF0_00620CF0::Erase(unsigned *p)
{
    unsigned long k = p[1] * 0x10000 + p[0];
    std::pair<M1_620_00620CF0::iterator, M1_620_00620CF0::iterator> r1 = t1.equal_range(k);
    t1.erase(r1.first, r1.second);
    k = p[1] * 0x10000 + p[0];
    std::pair<M2_620_00620CF0::iterator, M2_620_00620CF0::iterator> r2 = t2.equal_range(k);
    t2.erase(r2.first, r2.second);
}
#pragma code_seg()
