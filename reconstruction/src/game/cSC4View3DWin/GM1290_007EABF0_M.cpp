//@@block 007EABF0
#include <string>
extern char PTR_FUN_00a80810[];
struct S383e {
    void *vt; std::string s; int x;
    S383e() { vt = PTR_FUN_00a80810; x = 0; }
    ~S383e() { vt = PTR_FUN_00a80810; }
};
struct X383e { void M_00777640(int a, S383e *s); };
struct W383e { char pad[0x404]; X383e *x; void F(); };
#pragma code_seg(".text$007EABF0")
void W383e::F()
{
    if (x)
    {
        S383e s;
        x->M_00777640(1, &s);
    }
}
#pragma code_seg()






