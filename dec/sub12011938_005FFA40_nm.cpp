#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Val5FF { V16 V16 V16 V4 V4 V1 V1 virtual void Set(int, int); };
struct Prop5FF { V1 virtual void AddRef() = 0; virtual void Release() = 0; V1 V1 virtual Val5FF *Get() = 0; };
struct Var5FF { Var5FF(); virtual void f0(); char pad[0x10]; };
struct Node5FF : Prop5FF, Var5FF {
    unsigned id;
    Node5FF(unsigned i) { id = i; }
    virtual void AddRef(); virtual void Release(); virtual Val5FF *Get(); virtual void f0();
};
struct Pool5FF { int x0, x4; void *free; int count; };
struct Alloc5FF {
    unsigned x0; Pool5FF *p; void *Grow_0090cf9a();
    void *Alloc() { void *n = p->free; if (!n) n = Grow_0090cf9a(); p->free = *(void **)n; p->count++; return n; }
};
extern Alloc5FF DAT_00b0a9e8;
inline void *operator new(unsigned, Alloc5FF &a) { return a.Alloc(); }
struct Pair5FF { unsigned id; Prop5FF *v; };
struct Map5FF { Pair5FF *b; Pair5FF *e; void insert_005ff5d0(Pair5FF *pos, Pair5FF *val); };
struct Less5FF {};
Pair5FF *__cdecl FUN_005fe940(Pair5FF *b, Pair5FF *e, const Pair5FF &key, Less5FF c, int *z);
struct Holder5FF { int x0, x4; Map5FF m; void AddProperty(unsigned id, int a, int b, int c); };
#pragma code_seg(".text$005FFA40")
void Holder5FF::AddProperty(unsigned id, int a, int b, int)
{
    Pair5FF key;
    key.v = 0;
    key.id = id;
    Pair5FF *e = m.e;
    Less5FF cmp;
    Pair5FF *it = FUN_005fe940(m.b, e, key, cmp, (int *)0);
    if (it != e && it->id == id)
    {
        it->v->Get()->Set(a, b);
        return;
    }
    Prop5FF *p = new (DAT_00b0a9e8) Node5FF(id);
    p->AddRef();
    key.v = p;
    p->Get()->Set(a, b);
    m.insert_005ff5d0(it, &key);
    p->Release();
}
#pragma code_seg()
// submitted: wave8-b; model claude-opus-5-5
// improves: 005FFA40
// cleaner: real multiple-inheritance node class (Prop base + Var base, ctor sets id) built by placement new from an inline pool allocator; drops the W_prmw wrapper template and hand-written vptr stores
