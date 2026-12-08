#include <vector>
#include <list>
#include <deque>
//@@block 00761A00
struct Pt { float x, z; };
struct tRipple { int d[0x13]; };
extern "C" void *FUN_0090cf54(unsigned int);
extern "C" void FUN_0090cf63(void *);
struct RNode { RNode *next; RNode *prev; tRipple r; };
struct RList {
    RNode *node;
    RList() { RNode *n = (RNode *)FUN_0090cf54(sizeof(RNode)); n->next = n; n->prev = n; node = n; }
    ~RList() { clear(); if (node) FUN_0090cf63(node); }
    void clear();
};
struct Shore {
    std::vector<Pt> v;
    RList l;
    char rest[0x38 - 0x10];
    Shore() {}
    Shore(const Shore &);
};
struct Ripple {
    char p[0x2c]; int m2c; int m30; std::vector<Shore> rv;
    void CreateShore(const std::deque<int> &d);
};
#pragma code_seg(".text$00761A00")
void Ripple::CreateShore(const std::deque<int> &d)
{
    {
        Shore s;
        rv.push_back(s);
    }
    Shore &bk = rv.back();
    std::deque<int>::const_iterator it = d.begin();
    std::deque<int>::const_iterator end = d.end();
    for (; it != end; ++it)
    {
        int val = *it;
        Pt p;
        p.x = (float)(val % m2c) * 16.0f;
        p.z = (float)(val / m2c) * 16.0f;
        bk.v.push_back(p);
    }
}
#pragma code_seg()





