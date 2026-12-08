#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(strlen)
extern "C" int tolower(int);
struct Occ990 { virtual int GetType(); V1 V1 V1 virtual void AddRef(); virtual void Release(); };
inline void* operator new(unsigned int, void* p) { return p; }
struct TT990 { TT990() {} };
struct ARef990 {
  Occ990* p;
  ARef990(Occ990* q) : p(q) { p->AddRef(); }
  ARef990(const ARef990& o) : p(o.p) { p->AddRef(); }
  ~ARef990() { p->Release(); }
};
struct PVec990 {
  ARef990* b; ARef990* f; ARef990* e;
  void Overflow(ARef990* pos, const ARef990& x, const TT990&, unsigned n, bool atend);
  void PushBack(const ARef990& x);
  int size() const { return f - b; }
  void push_back(const ARef990& x) {
    if (f != e) { new (f) ARef990(x); ++f; }
    else Overflow(f, x, TT990(), 1, true);
  }
};
struct Str990 { char* b; char* f; char* e; void assign(const char*, const char*); };
struct HNode990 { int a[4]; int val; };
struct Grp990 { char ht[0x14]; PVec990 v; HNode990* find(Str990*); int* index(Str990*); };
char* transform990(char*, char*, char*, int (*)(int));
struct Mgr990b {
  char pad[0xc4]; Grp990* groups;
  char pad2[0x10c - 0xc8]; Str990 name;
  int Add(const char* nm, Occ990* o);
};
#pragma code_seg(".text$0058AC10")
int Mgr990b::Add(const char* nm, Occ990* o)
{
    Grp990* g = &groups[o->GetType() - 3];
    if (!nm)
    {
        int idx = g->v.size();
        g->v.push_back(ARef990(o));
        return idx;
    }
    name.assign(nm, nm + strlen(nm));
    transform990(name.b, name.f, name.b, tolower);
    HNode990* hn = g->find(&name);
    if (!hn)
    {
        int idx = g->v.f - g->v.b;
        g->v.PushBack(ARef990(o));
        *g->index(&name) = idx;
        return idx;
    }
    int idx = hn->val;
    ARef990* slot = &g->v.b[idx];
    Occ990* old = slot->p;
    if (o != old)
    {
        slot->p = o;
        o->AddRef();
        if (old) old->Release();
    }
    return idx;
}
#pragma code_seg()
// submitted: draft5-c; model claude-opus-5-5
// improves: 0058AC10
