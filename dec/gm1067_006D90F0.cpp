//@@block 006D90F0
struct TS3 {
    int a[6]; int f18; int* vb; int* ve; int* vc; int rest[3];
    __forceinline TS3() : f18(0), vb(0), ve(0), vc(0) {}
    TS3(const TS3& o);
    __forceinline ~TS3() { if (vb) operator delete(vb); }
};
struct TPair3 {
    unsigned k; TS3 s;
    __forceinline TPair3(const unsigned& k_, const TS3& s_) : k(k_), s(s_) {}
};
struct TNode3 { TNode3* next; unsigned k; TS3 s; };
struct THash3 {
    int f0; TNode3** b; TNode3** e;
    TPair3& insert(const TPair3& p);
    TS3& get(const unsigned& key);
};
#pragma code_seg(".text$006D90F0")
TS3& THash3::get(const unsigned& key)
{
    unsigned k = key;
    TNode3* n = b[k % (unsigned)(e - b)];
    while (n && n->k != k) n = n->next;
    return n == 0 ? insert(TPair3(k, TS3())).s : n->s;
}
#pragma code_seg()



