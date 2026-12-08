// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ModelRegEffects_VT {        // interface, 17 slots (OpenSC4 ABI tables)
    virtual int Init();   // +0x0
    virtual int slot1();   // +0x4
    virtual int SetModelInstance_instance__(int);   // +0x8
    virtual int slot3();   // +0xc
    virtual int UpdateEffects_pos__dir__speed_(int, int, int);   // +0x10
    virtual int UpdateEffects();   // +0x14
    virtual int StartAll_bool_(int);   // +0x18
    virtual int StopAll_bool_(int);   // +0x1c
    virtual int AddEffect_key__effectName__records_(int, int, int);   // +0x20
    virtual int AddEffectAtRegion_regionName__effectName_(int, int);   // +0x24
    virtual int GetEffect_regionName_(int);   // +0x28
    virtual int slot11();   // +0x2c
    virtual int StartEffectsNamed_name__bool____(int, int, int);   // +0x30
    virtual int StopEffectsNamed_name__bool_(int, int);   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int InitEffectsList();   // +0x40
};
// ---- end generated types ----
//@@block 005E8810
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct I9S { char* b; char* e; char* cap; void Assign(char* b, char* e, char* d); };
struct I9Rz { void* vt; char* b; char* e; char* cap; int m10; };
struct I9Obj { V1 V1 virtual void Release(); V1 virtual void Stop(int a); };
struct I9Name { V4  V1 virtual unsigned Key(); I9S s; };
struct I9Val { I9Obj* obj; int x; void* vt; I9S s; int m10; };
struct I9Node { char p[0x24]; I9Val v; };
struct I9Res { I9Node* it; bool ok; };
struct I9It { I9Node* n; I9It(I9Node* p) : n(p) {} I9It(const I9It& o) : n(o.n) {} };
struct I9Pair { I9Rz a; int k1, k2; I9Rz c; I9Pair* Ctor(unsigned id, I9Val* v); };
struct I9Map { I9Node* head; I9Node* Find(unsigned id); void Insert(I9Res* r, I9Pair* p); void Erase(I9It it); };
struct I9Reg { V4 V1 V1 V1 virtual bool Create(unsigned key, I9Obj** out); };
struct I9App { V64 V16 V4 V1 virtual I9Reg* GetReg(); };
extern I9App* g_b43cec;
extern void* g_a80810[];
void* I9_New(unsigned n);
void I9_Free(void* p);
struct I9Mgr { char p0[8]; I9Map map; unsigned Play(unsigned id, I9Name* name, int x); };
#pragma code_seg(".text$005E8810")
unsigned I9Mgr::Play(unsigned id, I9Name* name, int x)
{
    I9Reg* reg = g_b43cec->GetReg();
    I9Node* n = map.Find(id);
    if (n != map.head)
    {
        if (n->v.obj)
        {
            n->v.obj->Stop(1);
            n->v.obj->Release();
            n->v.obj = 0;
        }
    }
    else
    {
        I9Val tmp;
        char* buf = (char*)I9_New(8);
        *buf = 0;
        tmp.s.b = buf;
        tmp.s.cap = buf + 8;
        tmp.s.e = buf;
        tmp.vt = g_a80810;
        tmp.m10 = 0;
        I9Res r;
        {
            I9Pair pr;
            map.Insert((&r), pr.Ctor(id, &tmp));
            pr.c.vt = g_a80810;
            if (pr.c.b)
            {
                I9_Free(pr.c.b);
            }
            pr.a.vt = g_a80810;
            if (pr.a.b)
            {
                I9_Free(pr.a.b);
            }
        }
        if (tmp.s.b)
        {
            I9_Free(tmp.s.b);
        }
        if (r.ok)
        {
            n = r.it;
        }
    }
    if (n != map.head)
    {
        I9Val* v = &n->v;
        v->obj = 0;
        if (reg->Create(name->Key(), &v->obj))
        {
            v->x = x;
            I9S* src = &name->s;
            if (src != &v->s)
            {
                v->s.Assign(src->b, src->e, (char*)&name);
            }
            return (unsigned)v->obj;
        }
        map.Erase(I9It(n));
    }
    return 0;
}
#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft passes a local copy of the old obj pointer to Create (slot 0x1c) instead of &node->value.obj and then returns the zeroed field; asm pushes lea [esi+0x24]
// improves: 005E8810
