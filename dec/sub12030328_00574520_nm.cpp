//@@block 00574520
typedef unsigned int uint;
struct Veh {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void Stop(int, int, float, int, int, int, int);
};
struct Typ { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Has(uint); };
struct Occ {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual Typ *T();
};
struct Elem { Veh *v; char p[0x38]; ~Elem(); Elem &operator=(const Elem &); };
struct Tag {};
Elem *ElemCopy(Elem *first, Elem *last, Elem *result, Tag *, int); // 0x570D60
void ElemDestroy(Elem *first, Elem *last, Tag *);                 // 0x56F740
struct ElemVec {
    Elem *b, *e, *c;
    void clear() { Tag t; Elem *i = ElemCopy(e, e, b, &t, 0); ElemDestroy(i, e, &t); e = i; }
};
struct Info { int k; int a, b; ElemVec v; Occ *occ; };
struct N1 { N1 *next; Info val; };
struct HT1;
struct __declspec(align(8)) It1 {
    N1 *n; HT1 *ht;
    N1 *SkipToNext(); // 0x53DCF0
    void operator++() { N1 *x = n->next; n = x ? x : SkipToNext(); }
};
struct __declspec(align(8)) CIt1 { N1 *n; HT1 *ht; CIt1(const It1 &o) : n(o.n), ht(o.ht) {} };
struct HT1 {
    int hf; void **b, **e, **c; int cnt;
    It1 begin();            // 0x4B0390
    void erase(const CIt1 &it);     // 0x574340
};
struct N2 { N2 *next; uint key; void *val; };
struct HT2;
struct __declspec(align(8)) It2 {
    N2 *n; HT2 *ht;
    It2() {}
    It2(N2 *a, HT2 *h) : n(a), ht(h) {}
};
struct HT2 {
    int hf; void **b, **e, **c; int cnt;
    It2 begin();            // 0x4B0390
    void erase(const It2 &it);     // 0x56D6E0
    N2 *findnode(uint k) {
        N2 *n = (N2 *)b[k % (uint)(e - b)];
        while (n && n->key != k) n = n->next;
        return n;
    }
};
struct OccRef {
    Occ *p;
    OccRef(Occ *o) : p(o) { p->AddRef(); }
    ~OccRef() { p->Release(); }
};
struct WM {
    char c[0xa8c];
    HT1 m1;     // 0xa8c
    HT2 m2;     // 0xaa0
    HT2 m3;     // 0xab4
    void F(Occ *occ);
};
#pragma code_seg(".text$00574520")
void WM::F(Occ *occ)
{
    if (!occ) return;
    HT1 *t1 = &m1;
    It1 it = t1->begin();
    for (N1 *n = it.n; n; it.n = n) {
        if (n->val.occ == occ) {
            ElemVec &v = n->val.v;
            for (Elem *p = v.b; p != v.e; ++p)
                if (p->v) p->v->Stop(0x49, 0, -1.0f, 0, 0, 0, 0);
            v.clear();
            t1->erase(CIt1(it));
            return;
        }
        n = n->next;
        if (!n) n = it.SkipToNext();
    }
    if (occ->T()->Has(0x4c18336d) || occ->T()->Has(0xac183320) || occ->T()->Has(0x6c183ffb)
        || occ->T()->Has(0x8c184040) || occ->T()->Has(0xac18330c) || occ->T()->Has(0x4c1832f5)
        || occ->T()->Has(0xec1832e7) || occ->T()->Has(0x6c1832d1) || occ->T()->Has(0xcc3a1723)
        || occ->T()->Has(0x6c36283c)) {
        N2 *n = m3.findnode((uint)OccRef(occ).p);
        if (n) {
            Veh *veh = (Veh *)n->val;
            if (veh) veh->Stop(0x49, 0, -1.0f, 0, 0, 0, 0);
            m3.erase(It2(n, &m3));
        }
    }
    if (occ->T()->Has(0x8c392d39)) {
        HT2 *t2 = &m2;
        It2 it = t2->begin();
        N2 *n = it.n;
        if (n) {
            HT2 *ht = it.ht;
            do {
                if (n->val == occ) {
                    t2->erase(It2(n, ht));
                    return;
                }
                N2 *old = n;
                n = n->next;
                if (!n) {
                    uint bk = old->key % (uint)(ht->e - ht->b);
                    uint sz = (uint)(ht->e - ht->b);
                    n = 0;
                    while (!n && ++bk < sz)
                        n = (N2 *)ht->b[bk];
                }
            } while (n);
        }
    }
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// fixes-bug: best draft uses volatile and its third loop advances before comparing (skips the first node, derefs null); rewritten clean with hash-table iterator types
// improves: 00574520
