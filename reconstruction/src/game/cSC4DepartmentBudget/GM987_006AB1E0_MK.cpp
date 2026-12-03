//@@block 006AB1E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Dem84 {
    V4
    virtual int S4();
    V4 V4 V4 V1 V1
    virtual bool S19();
    char pad[0x38];
    __int64 m40;
};
struct DMap84 { int a, b, c; Dem84*& operator[](const unsigned& k); };
struct DNode84 { int color; DNode84* parent; DNode84* left; DNode84* right; unsigned key; };
struct Elem84 { int a; int b; int pad[2]; __int64 v; int pad2; float f; };
struct EVec84 { Elem84* b; Elem84* e; Elem84* c; };
struct Src84 { V16 V16 V16 V1 V1 virtual void S50(unsigned, EVec84*); };
extern Src84* g_pSrc84;
void __cdecl RZFree84(void*);

__forceinline DNode84* Next84(DNode84* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        DNode84* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}

struct Sim84 {
    char pad0[0x10];
    int m10;
    char pad1[0x4c - 0x14];
    DMap84 mMap;
    DNode84* mHead2;
    void Update(unsigned key);
};

#pragma code_seg(".text$006AB1E0")
void Sim84::Update(unsigned key)
{
    Dem84* d = mMap[key];
    if (d->S19() && d->S4() == 0) {
        __int64 sum = 0;
        DNode84* head = mHead2;
        for (DNode84* n = head->left; n != head; n = Next84(n)) {
            EVec84 v;
            v.b = 0; v.e = 0; v.c = 0;
            g_pSrc84->S50(n->key, &v);
            for (Elem84* e = v.b; e != v.e; ++e) {
                if (e->b == key && e->a == m10)
                    sum = (__int64)(e->v * e->f * 100.0f + sum);
            }
            if (v.b) RZFree84(v.b);
        }
        __int64 r = sum / 100;
        if (r < 0) r = 0;
        d->m40 = r;
    }
}
#pragma code_seg()




