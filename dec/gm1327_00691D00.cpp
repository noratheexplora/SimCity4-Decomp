//@@block 00691D00
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct C3Tag { };
struct C3Obj { V1 virtual void AddRef(); };
struct C3PVec {
    C3Obj** b; C3Obj** e; C3Obj** c;
    void Ins(C3Obj** pos, C3Obj* const* v, const C3Tag* t, int n, int m);
    void reserve(unsigned n);
    struct It { C3Obj** p; __forceinline It(C3Obj** q) : p(q) { } };
    static __forceinline It copy(It f, It l, It d) {
        if (f.p == l.p) return d;
        int n = (char*)l.p - (char*)f.p;
        return It((C3Obj**)((char*)memmove(d.p, f.p, n) + n));
    }
    __forceinline void erase(It f, It l) { It p = copy(l, It(e), f); e = p.p; }
    __forceinline void clear() { erase(It(b), It(e)); }
    __forceinline void push_back(C3Obj* const& v) {
        if (e != c) { if (e) *e = v; ++e; }
        else { C3Tag t; Ins(e, &v, &t, 1, 1); }
    }
};
struct C3SNode { int col; C3SNode* parent; C3SNode* left; C3SNode* right; unsigned key; };
struct C3BigNode { int col; void* parent; void* l; void* r; unsigned key; char pad[0x40 - 0x14]; C3SNode* shdr; unsigned ssize; };
struct C3ONode { int col; C3ONode* parent; C3ONode* left; C3ONode* right; unsigned key; C3Obj* val; };
struct C3It { C3BigNode* n; C3It() { } };
struct C3Map60 { C3BigNode* hdr; long size; C3It find(const unsigned& k); };
__forceinline C3SNode* C3Inc(C3SNode* x)
{
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        C3SNode* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
struct C3Mgr {
    char p0[0x54]; C3ONode* hdr54; int sz54; int pad5c; C3Map60 m60;
    void Get(unsigned key, C3PVec* out);
};
#pragma code_seg(".text$00691D00")
void C3Mgr::Get(unsigned key, C3PVec* out)
{
    out->clear();
    C3BigNode* n;
    {
        C3It it = m60.find(key);
        n = it.n;
    }
    if (n == m60.hdr)
    {
        return;
    }
    out->reserve(n->ssize);
    C3SNode* sh = n->shdr;
    for (C3SNode* s = sh->left; s != sh; s = C3Inc(s))
    {
        C3ONode* h = hdr54;
        C3ONode* y = h;
        C3ONode* x = h->parent;
        unsigned k = s->key;
        while (x)
        {
            if (!(x->key < k))
            {
                y = x;
                x = x->left;
            }
            else
            {
                x = x->right;
            }
        }
        if (y == h || k < y->key)
        {
            y = h;
        }
        C3ONode* c_87 = *(C3ONode* volatile*)&hdr54;
        if (y != c_87)
        {
            C3Obj* o = y->val;
            o->AddRef();
            C3Obj* c_9 = o;
            out->push_back(c_9);
        }
    }
}
#pragma code_seg()


