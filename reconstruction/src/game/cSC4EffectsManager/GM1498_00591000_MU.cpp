//@@block 00591000
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Obj_591_00591000 {
    V4 V1 V1 V1
    virtual void AddRef();
    virtual void Release();
    virtual void Init();
    V4
    virtual void SetOwner(void* o);
    Obj_591_00591000();
    char data[0x9c];
};
struct Ref_591_00591000 {
    Obj_591_00591000* p;
    Ref_591_00591000(Obj_591_00591000* q) : p(q) { p->AddRef(); }
    Ref_591_00591000(const Ref_591_00591000& o) : p(o.p) { p->AddRef(); }
    ~Ref_591_00591000() { p->Release(); }
};
struct Pool_591_00591000 {
    char pad0[0xc0c];
    std::vector<Ref_591_00591000> objs;
    std::vector<unsigned long> used;
    std::vector<unsigned long> freeList;
    char pad1[0xca0 - 0xc30];
    int owner;
    Obj_591_00591000* Get();
};
#pragma code_seg(".text$00591000")
Obj_591_00591000* Pool_591_00591000::Get()
{
    if (!freeList.empty()) {
        unsigned long idx = freeList.back();
        freeList.pop_back();
        used.push_back(idx);
        return objs[idx].p;
    }
    Obj_591_00591000* p = new Obj_591_00591000;
    p->Init();
    p->SetOwner(&owner);
    used.push_back(objs.size());
    objs.push_back(Ref_591_00591000(p));
    return p;
}
#pragma code_seg()


