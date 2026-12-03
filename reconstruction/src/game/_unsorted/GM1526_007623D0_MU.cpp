//@@block 007623D0
#include <list>
struct B_Rec_007623D0 { int a, b; int p1, p2, p3; int kind; int key[4]; };
struct B_Mgr_007623D0 {
    char pad[0x18]; int count; char pad2[0x4c - 0x1c]; std::list<B_Rec_007623D0> lst;
    void Fill(B_Rec_007623D0*);
    bool Has_007623D0(int* key);
    bool Add(int p1, int p2, int p3);
};
#pragma code_seg(".text$007623D0")
bool B_Mgr_007623D0::Add(int p1, int p2, int p3)
{
    B_Rec_007623D0 r;
    r.p1 = p1;
    r.p2 = p2;
    r.p3 = p3;
    Fill(&r);
    if (Has_007623D0(r.key))
        return false;
    r.b = 0;
    r.a = 0;
    r.kind = 3;
    lst.push_back(r);
    ++count;
    return true;
}
#pragma code_seg()







