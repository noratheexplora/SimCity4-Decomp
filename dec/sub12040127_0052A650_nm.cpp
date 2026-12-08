//@@block 0052A650
#include <list>
struct U52 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct Ref52 {
    U52 *p;
    ~Ref52() { if (p) p->Release(); }
    void Assign(U52 **o);
    __forceinline void Clear() { if (p) { U52 *t = p; p = 0; t->Release(); } }
};
struct Key52 {
    U52 *a; U52 *b;
    Key52(U52 *key);
    ~Key52() { if (b) b->Release(); if (a) a->Release(); }
};
struct E52 { Ref52 key; Ref52 obj; int d; };
__forceinline bool operator==(const E52 &e, const Key52 &k) { return e.key.p == k.a; }
typedef std::list<E52> L52;
struct M52 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
    virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23();
    virtual void m24(); virtual void m25(); virtual void m26();
    virtual unsigned char MaxCount();
    char pad[0xa04 - 4]; L52 list; char pad2[0xa18 - 0xa08]; unsigned count;
    void Track(U52 *o, int *d, int f);
    void Make(U52 **out, U52 *key);
    void F(U52 *key);
};
#pragma code_seg(".text$0052A650")
void M52::F(U52 *key)
{
    if (key == 0)
        return;
    L52::iterator n = std::find(list.begin(), list.end(), Key52(key));
    if (n != list.end()) {
        if (n->obj.p) {
            Track(n->obj.p, &n->d, 0);
            n->obj.Clear();
        }
        n->key.Clear();
        list.erase(n);
    }
    unsigned cnt = count;
    unsigned max = MaxCount();
    L52::iterator e = list.end();
    for (L52::iterator it = list.begin(); it != e; ++it) {
        if (cnt >= max)
            break;
        if (it->key.p != key && it->obj.p == 0) {
            U52 *o;
            Make(&o, it->key.p);
            U52 *p = o;
            if (p) {
                Track(p, &it->d, 1);
                it->obj.Assign(&o);
                cnt++;
                p->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: wave23-c; model claude-opus-5-5
// improves: 0052A650
// cleaner: real std::list erase/find, no volatile/W_prmw
