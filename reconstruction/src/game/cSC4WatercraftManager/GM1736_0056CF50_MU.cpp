// 0056CF50: hash-map find with an AddRef/Release key temp; bucket vector operator[] via *(begin()+i); Find must be __forceinline
struct G149Obj_0056CF50_0056CF50 { virtual void v0_0056CF50(); virtual void AddRef(); virtual void Release(); };
struct G149Ref_0056CF50_0056CF50 {
    G149Obj_0056CF50_0056CF50* p;
    void operator=(G149Obj_0056CF50_0056CF50* n) {
        G149Obj_0056CF50_0056CF50* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct Key_56CF50_0056CF50 { G149Obj_0056CF50_0056CF50 *p; Key_56CF50_0056CF50(G149Obj_0056CF50_0056CF50 *o) : p(o) { if (p) p->AddRef(); } ~Key_56CF50_0056CF50() { if (p) p->Release(); } };
struct G149N_0056CF50_0056CF50 { G149N_0056CF50_0056CF50* next; G149Obj_0056CF50_0056CF50* key; int pad; G149Ref_0056CF50_0056CF50 val; };
struct Vec_56CF50_0056CF50 {
    G149N_0056CF50_0056CF50 **b, **e, **c;
    G149N_0056CF50_0056CF50 **begin() const { return b; }
    unsigned size() const { return e - b; }
    G149N_0056CF50_0056CF50 *const &operator[](unsigned i) const { return *(begin() + i); }
};
struct G149Wm_0056CF50_0056CF50 {
    char pad[0xa90];
    Vec_56CF50_0056CF50 bk;
    __forceinline G149N_0056CF50_0056CF50 *Find(G149Obj_0056CF50_0056CF50 *k) const {
        G149N_0056CF50_0056CF50 *f;
        for (f = bk[(unsigned)k % bk.size()]; f && !(f->key == k); f = f->next) {}
        return f;
    }
    bool Request(G149Obj_0056CF50_0056CF50* k, G149Obj_0056CF50_0056CF50* v);
};
#pragma code_seg(".text$0056CF50")
bool G149Wm_0056CF50_0056CF50::Request(G149Obj_0056CF50_0056CF50* k, G149Obj_0056CF50_0056CF50* v)
{
    G149N_0056CF50_0056CF50 *n = Find(Key_56CF50_0056CF50(k).p);
    if (!n || n->val.p) return false;
    n->val = v;
    return true;
}
#pragma code_seg()

