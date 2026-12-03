//@@block 0056CEC0
struct WcObj_0056CEC0 { virtual void v0_0056CEC0(); virtual void AddRef(); virtual void Release(); };
struct WcRef_0056CEC0 {
    WcObj_0056CEC0* p;
    void operator=(WcObj_0056CEC0* n) {
        WcObj_0056CEC0* o = p;
        if (n != o) {
            if (n) n->AddRef();
            p = n;
            if (o) o->Release();
        }
    }
};
struct WcKey_0056CEC0 { WcObj_0056CEC0 *p; WcKey_0056CEC0(WcObj_0056CEC0 *o) : p(o) { if (p) p->AddRef(); } ~WcKey_0056CEC0() { if (p) p->Release(); } };
struct WcNode_0056CEC0 { WcNode_0056CEC0* next; WcObj_0056CEC0* key; WcRef_0056CEC0 val; };
struct WcBuckets_0056CEC0 {
    WcNode_0056CEC0 **b, **e, **c;
    WcNode_0056CEC0 **begin() const { return b; }
    unsigned size() const { return e - b; }
    WcNode_0056CEC0 *const &operator[](unsigned i) const { return *(begin() + i); }
};
struct WcMgr_0056CEC0 {
    char pad[0xa90];
    WcBuckets_0056CEC0 bk;
    __forceinline WcNode_0056CEC0 *Find(WcObj_0056CEC0 *k) const {
        WcNode_0056CEC0 *f;
        for (f = bk[(unsigned)k % bk.size()]; f && !(f->key == k); f = f->next) {}
        return f;
    }
    bool Assign(WcObj_0056CEC0* k, WcObj_0056CEC0* v);
};
#pragma code_seg(".text$0056CEC0")
bool WcMgr_0056CEC0::Assign(WcObj_0056CEC0* k, WcObj_0056CEC0* v)
{
    WcNode_0056CEC0 *n = Find(WcKey_0056CEC0(k).p);
    if (!n || n->val.p) return false;
    n->val = v;
    return true;
}
#pragma code_seg()
// submitted: wave6-c; model claude-opus-5-5
