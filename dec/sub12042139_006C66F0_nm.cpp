struct S {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void f14(unsigned char); virtual void v18(); virtual void f1c(int); virtual void f20(int); virtual void f24(int);
    virtual void v28(); virtual void v2c(); virtual void f30(int);
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual bool f48();
};
struct U;
bool FUN_005d99a0(S*, U*);
S* FUN_005d9fd0(S*, unsigned char);
#define DIFFOP * 32
struct It {
    U** cur; U** first; U** last; U*** node;
    int operator-(const It& x) const { return ((node - x.node - 1) DIFFOP) + (cur - first) + (x.last - x.cur); }
    It& operator++() { ++cur; if (cur == last) { ++node; first = *node; cur = first; last = first + 32; } return *this; }
    bool operator!=(const It& o) const { return cur != o.cur; }
};
struct Q { It start; It finish; U*** map; int mapsize; int size() const { return finish - start; } It begin() const { return start; } It end() const { return finish; } };
struct Obj {
    char pad0[0x38];
    int m38;
    int m3c;
    int m40;
    char pad44[0x5c - 0x44];
    Q mQ;
    It mPos;
    unsigned char m94;
    char pad95[0xa0 - 0x95];
    unsigned char ma0;
    bool Write(S*);
};
#pragma code_seg(".text$006C66F0")
bool Obj::Write(S* s)
{
    s->f1c(1);
    s->f20(m38);
    s->f30(m3c);
    s->f30(m40);
    s->f24(mQ.size());
    for (It it = mQ.begin(), e = mQ.end(); it != e; ++it)
        FUN_005d99a0(s, *it.cur);
    s->f24(mPos - mQ.begin());
    s->f14(m94);
    FUN_005d9fd0(s, ma0);
    return !s->f48();
}
#pragma code_seg()
// submitted: draft6-a; model claude-opus-5-5
// fixes-bug: best draft calls f30(m40) after the deque loop and never calls f14(m94)/op5(ma0) (dead code after return); this writes them in the asm order
// improves: 006C66F0
