//@@block 006647F0
#include <map>
void *__cdecl FUN_0090cf54(unsigned int n);
struct N6647 { char color; char p3[3]; N6647 *parent; N6647 *left; N6647 *right; };
struct P0_6647 { virtual void a0(); char pad[0xd8 - 4]; };
struct Pd8_6647 { virtual void b0(); char pad[0x28 - 4]; };
struct B6647 : P0_6647, Pd8_6647 { B6647(); };
struct I6647 { virtual void c0(); };
struct T6647 : B6647, I6647 {
    std::map<int, int> m;
    T6647();
    virtual void a0();
    virtual void b0();
    virtual void c0();
};
#pragma code_seg(".text$006647F0")
T6647::T6647()
{
}
#pragma code_seg()







