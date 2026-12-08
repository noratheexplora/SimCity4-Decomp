#include <map>
struct IObj {
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual unsigned GetID();
    virtual void v4();
    virtual bool IsValid();
    virtual bool IsActive();
};
struct Ref {
    IObj *p;
    Ref() : p(0) {}
    Ref(IObj *q) : p(q) { if (p) p->AddRef(); }
    Ref(IObj &q) : p(&q) { p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    Ref &operator=(const Ref &o);
};
struct Entry {
    Ref obj;
    Ref helper;
    Entry() {}
    Entry &operator=(const Entry &o);
};
struct Helper : IObj { int a, b; Helper(); };
void *__cdecl GZAlloc(unsigned n);
struct Base1 {
    virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6();
    virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13();
    virtual bool OnAdd(IObj *obj, IObj *helper);
    int pad[6];
};
struct Base2 {
    virtual bool Add(IObj *obj);
};
struct Ctl : Base1, Base2 {
    int pad2[8];
    std::map<unsigned, Entry> entries;
    bool Add(IObj *obj);
};
//@@block 006690D0
#pragma code_seg(".text$006690D0")
bool Ctl::Add(IObj *obj)
{
    Entry e;
    if (!obj->IsValid() || !obj->GetID())
        return false;
    if (entries.find(obj->GetID()) != entries.end())
        return false;
    e.obj = Ref(*obj);
    Helper *h = 0;
    void *mem = GZAlloc(sizeof(Helper));
    if (mem)
        h = new (mem) Helper;
    e.helper = Ref(h);
    entries[obj->GetID()] = e;
    if (obj->IsActive())
        return OnAdd(obj, h);
    return true;
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
// improves: 006690D0
