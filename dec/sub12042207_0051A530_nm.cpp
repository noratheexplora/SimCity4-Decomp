//@@block 0051A530
typedef unsigned int uint; typedef unsigned int size_t;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, size_t);
void* __cdecl FUN_009133da(uint);
void __cdecl FUN_0090cf63(void*);
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(uint); V4 V1 V1 virtual void SetData(void*); Msg* FUN_009134d6(); };
struct MS { V1 V1 V1 virtual void Send(Msg*); };
extern MS* DAT_00b43ccc;
struct Str { char* b; char* e; char* c; };
struct A0 { V1 };
struct Named : A0, Str {};
struct Ctrl { V1 V1 virtual void Release(); V1 virtual void Destroy(); V1 V1 virtual Named* Name(); };
struct Obj { V1 V1 virtual void Release(); };
struct LNode { LNode* next; LNode* prev; Ctrl* val; };
struct Grid { void FUN_005171d0(Ctrl*); };
struct SVal { void FUN_00517010(); };
struct HNode { HNode* next; uint key; LNode* list; };
struct CIt { HNode* n; void* t; };
struct HT { int a; HNode** b; HNode** e; int c; int d; void FUN_006f28f0(CIt*); void FUN_006f1530(CIt* ret, Obj* const* key); };
struct Mgr { char p0[0x1c]; Grid grid; char p1[0x58 - 0x1d]; HT tbl; HT set; char Remove(Obj* key, Named* f); };
#pragma code_seg(".text$0051A530")
__forceinline bool Eq(const Str& a, const Str& b) { return a.e - a.b == b.e - b.b && memcmp(a.b, b.b, a.e - a.b) == 0; }
char Mgr::Remove(Obj* key, Named* f)
{
    HT* t = &tbl;
    uint n = (uint)key % (uint)(t->e - t->b);
    HNode* nd;
    for (nd = t->b[n]; nd && nd->key != (uint)key; nd = nd->next) {}
    if (!nd)
        return 0;
    {
        LNode* it = nd->list->next;
        while (it != nd->list) {
            Ctrl* c = it->val;
            if (Eq(*c->Name(), *f)) {
                LNode* nx = it->next;
                LNode* pv = it->prev;
                pv->next = nx;
                nx->prev = pv;
                FUN_0090cf63(it);
                MS* ms = DAT_00b43ccc;
                it = nx;
                void* mem = FUN_009133da(0x2c);
                Msg* m = mem ? ((Msg*)mem)->FUN_009134d6() : 0;
                m->AddRef();
                m->SetType(0xea298d50);
                m->SetData(c);
                ms->Send(m);
                m->Release();
                grid.FUN_005171d0(c);
                c->Destroy();
                c->Release();
            } else {
                it = it->next;
            }
        }
        if (nd->list->next == nd->list) {
            {
                CIt c;
                c.n = nd;
                c.t = t;
                t->FUN_006f28f0(&c);
            }
            if (key)
                key->Release();
            CIt r;
            set.FUN_006f1530(&r, &key);
            if (r.n) {
                ((SVal*)((char*)r.n + 8))->FUN_00517010();
                if (key)
                    key->Release();
                CIt e = r;
                set.FUN_006f28f0(&e);
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: draft7-a; model claude-opus-5-5
// improves: 0051A530
// cleaner: no volatile, correct null-node early return, inline string Eq
