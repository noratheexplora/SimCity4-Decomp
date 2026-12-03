//@@block 0051AB80
#include <string>
#include <list>
#include <vector>
void *gm1253_G_Alloc(unsigned n);
struct gm1253_G_LN { gm1253_G_LN *next, *prev; int d; };
struct gm1253_G_SB {
    std::string s;
};
struct __declspec(novtable) gm1253_G_IStr { virtual void i0(); };
struct gm1253_G_Str : gm1253_G_IStr, gm1253_G_SB {
    int ref;
    virtual void i0();
    gm1253_G_Str() : ref(0) {}
};
struct gm1253_G_Curve { int d[5]; gm1253_G_Curve(); };
struct gm1253_G_Vec { int *s, *f, *e; gm1253_G_Vec() : s(0), f(0), e(0) {} };
struct gm1253_G_List {
    gm1253_G_LN *h;
    gm1253_G_List()
    {
        h = 0;
        gm1253_G_LN *n = (gm1253_G_LN *)gm1253_G_Alloc(sizeof(gm1253_G_LN));
        n->next = n;
        n->prev = n;
        h = n;
    }
};
struct gm1253_G_T {
    gm1253_G_Str str;
    char pad18[0x24 - 0x18];
    gm1253_G_Curve curve;
    std::vector<int> v38;
    std::list<int> l44;
    std::list<int> l48;
    char pad4c[0x60 - 0x4c];
    std::vector<int> v60;
    std::vector<int> v6c;
    virtual void t0();
    gm1253_G_T();
};
#pragma code_seg(".text$0051AB80")
gm1253_G_T::gm1253_G_T()
{
}
#pragma code_seg()



