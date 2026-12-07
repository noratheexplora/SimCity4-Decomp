#include <vector>
struct Rg_00718F90 {
    int x1, z1, x2, z2, pad; unsigned w, h; int pad2; unsigned** rows;
    bool Bit(unsigned a, unsigned b) { return (rows[a][b >> 5] & (1 << (b & 0x1f))) != 0; }
    bool Get2_00718F90(int x, int z) {
        unsigned a = x - x1, b = z - z1;
        return a < w && b < h && Bit(a, b);
    }
    bool Get(int x, int z) {
        unsigned a = x - x1, b = z - z1;
        if (a < w && b < h)
            return (rows[a][b >> 5] & (1 << (b & 0x1f))) != 0;
        return false;
    }
};
struct Cell_00718F90 { char p[6]; char kind; char q[5]; unsigned short v[4]; Cell_00718F90* next; };
struct HNode_00718F90 { HNode_00718F90* next; unsigned val; };
struct UHashSet_00718F90;

struct UHashIns_00718F90 { HNode_00718F90* it; UHashSet_00718F90* h; bool ok; };
struct UHashSet_00718F90 {
    char fn;
    HNode_00718F90** b; HNode_00718F90** e; HNode_00718F90** c; unsigned n;
    UHashSet_00718F90(unsigned hint) { b = 0; e = 0; c = 0; n = 0; InitBuckets_00718F90(hint); }
    ~UHashSet_00718F90() { clear(); if (b) RZFree_00718F90(b); }
    void InitBuckets_00718F90(unsigned);
    void resize(unsigned);
    UHashIns_00718F90 insert_unique_noresize(const unsigned& v);
    void clear();
    static void RZFree_00718F90(void*);
    void insert(const unsigned& v) { resize(n + 1); insert_unique_noresize(v); }
};
struct UHashIt_00718F90 {
    HNode_00718F90* cur; UHashSet_00718F90* ht_00718F90;
    UHashIt_00718F90(HNode_00718F90* n, UHashSet_00718F90* h) : cur(n), ht_00718F90(h) {}
    HNode_00718F90* skip() {
        unsigned bk = cur->val % (ht_00718F90->e - ht_00718F90->b);
        unsigned sz = ht_00718F90->e - ht_00718F90->b;
        HNode_00718F90* i = 0;
        while (i == 0 && ++bk < sz) i = ht_00718F90->b[bk];
        return i;
    }
    UHashIt_00718F90& operator++() { HNode_00718F90* n = cur->next; cur = n != 0 ? n : skip(); return *this; }
    bool operator!=(const UHashIt_00718F90& o) const { return cur != o.cur; }
    const unsigned& operator*() const { return cur->val; }
};
inline UHashIt_00718F90 HBegin_00718F90(UHashSet_00718F90* h) {
    for (unsigned n = 0; n < (unsigned)(h->e - h->b); ++n)
        if (h->b[n]) return UHashIt_00718F90(h->b[n], h);
    return UHashIt_00718F90(0, h);
}
struct Grid_00718F90 { Cell_00718F90** col; };
struct SM_00718F90 {
    char p0[0x7c]; std::vector<std::vector<Cell_00718F90*> > cells; char p88[0x18c - 0x88];
    int minX, minZ, maxX, maxZ;
    void Collect(Rg_00718F90* r, std::vector<unsigned>* out);
};
//@@block 00718F90
#pragma code_seg(".text$00718F90")
void SM_00718F90::Collect(Rg_00718F90* r, std::vector<unsigned>* out)
{
    UHashSet_00718F90 hs(100);
    for (int x = r->x1; x <= r->x2; x++) {
        for (int z = r->z1; z <= r->z2; z++) {
            if (r->Get(x, z) && x >= minX && z >= minZ && x <= maxX && z <= maxZ) {
                Cell_00718F90* c = cells[x][z];
                for (; c; c = c->next) {
                    if (c->kind == 1) {
                        for (int i = 0; i < 4; i++) {
                            unsigned short v = c->v[i];
                            if (v) hs.insert(v);
                        }
                        break;
                    }
                }
            }
        }
    }
    out->clear();
    for (UHashIt_00718F90 it = HBegin_00718F90(&hs); it != UHashIt_00718F90(0, &hs); ++it)
        out->push_back(*it);
}
// submitted: wave20-d; model claude-opus-5-5
