//@@block 006CFAC0
struct Obj6C_006CFAC0 { virtual void v0_006CFAC0(); virtual int AddRef(); virtual int Release(); virtual void v3(); virtual void v4(); virtual int GetId(); };
struct Arc6C_006CFAC0 {
    Obj6C_006CFAC0 *p;
    Arc6C_006CFAC0(const Arc6C_006CFAC0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~Arc6C_006CFAC0() { if (p) p->Release(); }
    Arc6C_006CFAC0 &operator=(const Arc6C_006CFAC0 &o)
    {
        if (&o != this)
        {
            Obj6C_006CFAC0 *np = o.p;
            Obj6C_006CFAC0 *old = p;
            if (np != old)
            {
                if (np) np->AddRef();
                p = np;
                if (old) old->Release();
            }
        }
        return *this;
    }
    Obj6C_006CFAC0 *operator->() const { return p; }
};
struct Nd6C_006CFAC0 { Nd6C_006CFAC0 *next; Nd6C_006CFAC0 *prev; Arc6C_006CFAC0 val; };
struct It6C_006CFAC0 {
    Nd6C_006CFAC0 *n;
    It6C_006CFAC0(Nd6C_006CFAC0 *x) : n(x) {}
    Arc6C_006CFAC0 &operator*() const { return n->val; }
    It6C_006CFAC0 &operator++() { n = n->next; return *this; }
    bool operator!=(const It6C_006CFAC0 &o) const { return n != o.n; }
};
struct Pred6C_006CFAC0 { int id; bool operator()(Arc6C_006CFAC0 a) const { return a->GetId() == id; } };
#pragma code_seg(".text$006CFAC0")
It6C_006CFAC0 RemoveCopyIf_6CFAC0_006CFAC0(It6C_006CFAC0 first, It6C_006CFAC0 last, It6C_006CFAC0 result, Pred6C_006CFAC0 pred)
{
    for (; first != last; ++first)
        if (!pred(*first))
        {
            *result = *first;
            ++result;
        }
    return result;
}
#pragma code_seg()


