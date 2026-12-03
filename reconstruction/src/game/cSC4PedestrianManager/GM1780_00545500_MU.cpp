#include <list>
struct E845l_00545500 { unsigned a; float b; E845l_00545500(unsigned x, float y) : a(x), b(y) {} };
typedef std::list<E845l_00545500> L845l_00545500;
struct Ped845l_00545500 {
    void *vt0, *vt1, *vt2, *vt3;
    char pad0[0xa40 - 0x10];
    int a40, a44; unsigned a48;
    char pad1[0xa8c - 0xa4c];
    int a8c, a90;
    L845l_00545500 l;
    L845l_00545500::iterator it;
    char pad2[0xaa4 - 0xa9c];
    float aa4;
    void *Base_00554360_00545500(); Ped845l_00545500 *Ctor();
};
#pragma code_seg(".text$00545500")
Ped845l_00545500 *Ped845l_00545500::Ctor()
{
    Base_00554360_00545500();
    vt0 = (void *)0xa9a470;
    vt1 = (void *)0xa9a460;
    vt2 = (void *)0xa9a448;
    vt3 = (void *)0xa9a438;
    a40 = 0x17;
    a44 = 0x4001;
    a48 = 0x896e75af;
    a8c = 2;
    a90 = 0;
    l.push_back(E845l_00545500(1, 0.0f));
    l.push_back(E845l_00545500(7, 0.0f));
    l.push_back(E845l_00545500(8, 0.0f));
    it = l.begin();
    aa4 = 1.0f;
    return this;
}
#pragma code_seg()
