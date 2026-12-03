//@@block 00590EA0
// rewrite of a pooled-object allocator (00590EA0)
#include <vector>
struct Sub_590EA0_00590EA0 {
    virtual void v0_00590EA0(); virtual void v1_00590EA0(); virtual void v2_00590EA0(); virtual void v3();
    virtual void Init();
};
struct Obj_590EA0_00590EA0 {
    virtual void v0_00590EA0(); virtual void v1_00590EA0(); virtual void v2_00590EA0(); virtual void v3();
    virtual void v4(); virtual void v5_00590EA0(); virtual void v6_00590EA0();
    virtual int AddRef(); virtual int Release();
    virtual void v9_00590EA0(); virtual void v10_00590EA0(); virtual void v11_00590EA0(); virtual void v12_00590EA0();
    virtual void SetOwner(void *);
    Sub_590EA0_00590EA0 sub;
    char body[0x278];
    Obj_590EA0_00590EA0();
};
template <class T> struct AR_590EA0_00590EA0 {
    T *p;
    AR_590EA0_00590EA0(T *q) : p(q) { if (p) p->AddRef(); }
    AR_590EA0_00590EA0(const AR_590EA0_00590EA0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AR_590EA0_00590EA0() { if (p) p->Release(); }
    AR_590EA0_00590EA0 &operator=(const AR_590EA0_00590EA0 &o);
    operator T *() const { return p; }
};
struct Pool_590EA0_00590EA0 {
    char pad[0xc54];
    std::vector<AR_590EA0_00590EA0<Obj_590EA0_00590EA0> > objs;
    std::vector<unsigned long> used;
    std::vector<unsigned long> freeList;
    char pad2[0xca0 - 0xc78];
    char owner[4];
    Obj_590EA0_00590EA0 *Get();
};
#pragma code_seg(".text$00590EA0")
Obj_590EA0_00590EA0 *Pool_590EA0_00590EA0::Get()
{
    if (!freeList.empty())
    {
        unsigned long idx = freeList.back();
        freeList.pop_back();
        used.push_back(idx);
        return objs[idx];
    }
    Obj_590EA0_00590EA0 *o = new Obj_590EA0_00590EA0;
    o->sub.Init();
    o->SetOwner(owner);
    used.push_back(objs.size());
    objs.push_back(AR_590EA0_00590EA0<Obj_590EA0_00590EA0>(o));
    return o;
}
#pragma code_seg()


