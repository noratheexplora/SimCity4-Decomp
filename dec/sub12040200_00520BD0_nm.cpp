//@@block 00520BD0
struct Alloc_00520BD0 {};
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_0090cf54(unsigned);
void* __cdecl FUN_005e55e0(unsigned);
struct Str_00520BD0 {
    char *b, *e, *c;
    void Init(const char*, const char*, const Alloc_00520BD0&);
};
struct Named_00520BD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual const char* CStr(); Str_00520BD0 s; };
struct RZStr_00520BD0 { void* vt; char *b, *e, *c; unsigned rc; };
void __cdecl FUN_0090f574(RZStr_00520BD0*, const char*, ...);
extern char PTR_FUN_00a80810[];
struct Group_00520BD0 { virtual void v0(); virtual void AddRef(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Destroy(int); Group_00520BD0* Ctor(); int d[3]; int x10; };
struct NPair_00520BD0 { Str_00520BD0 s; Group_00520BD0* v; };
struct IPair_00520BD0 { int k; Group_00520BD0* v; };
struct Res_00520BD0 { void* it; void* t; bool ok; };
struct NMap_00520BD0 { char p0[0x10]; int n; void resize(int); void insert_noresize(Res_00520BD0*, const NPair_00520BD0*); };
struct IMap_00520BD0 { char p0[0x10]; int n; void resize(int); void insert_noresize(Res_00520BD0*, const IPair_00520BD0*); };
struct LNode_00520BD0 { LNode_00520BD0* next; LNode_00520BD0* prev; Group_00520BD0* val; };
struct ASys {
    char p0[0x4c]; NMap_00520BD0 a; NMap_00520BD0 b; IMap_00520BD0 c; LNode_00520BD0* head;
    Group_00520BD0* Create(Named_00520BD0*, int, bool);
};
#pragma code_seg(".text$00520BD0")
Group_00520BD0* ASys::Create(Named_00520BD0* name, int id, bool alias)
{
    void* m = FUN_005e55e0(0x84);
    Group_00520BD0* g = m ? ((Group_00520BD0*)m)->Ctor() : 0;
    g->x10 = id;
    Res_00520BD0 res;
    IPair_00520BD0 p2;
    {
        Str_00520BD0* s = name ? &name->s : 0;
        NPair_00520BD0 pr;
        pr.s.b = 0; pr.s.e = 0; pr.s.c = 0;
        pr.s.Init(s->b, s->e, *(Alloc_00520BD0*)&alias);
        pr.v = g;
        a.resize(a.n + 1);
        a.insert_noresize(&res, &pr);
        if (pr.s.b)
            FUN_0090cf63(pr.s.b);
    }
    if (!res.ok)
    {
        RZStr_00520BD0 str;
        str.b = 0; str.e = 0; str.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        str.c = p + 8;
        str.b = p;
        str.e = p;
        *p = 0;
        str.vt = PTR_FUN_00a80810;
        str.rc = 0;
        FUN_0090f574(&str, "Couldn't create occupant group named \"%s\"", name->CStr());
        g->Destroy(1);
        g = 0;
        str.vt = PTR_FUN_00a80810;
        if (str.b)
            FUN_0090cf63(str.b);
        return g;
    }
    g->AddRef();
    if (alias)
    {
        Str_00520BD0* s = name ? &name->s : 0;
        NPair_00520BD0 pr;
        pr.s.b = 0; pr.s.e = 0; pr.s.c = 0;
        pr.s.Init(s->b, s->e, *(Alloc_00520BD0*)&alias);
        pr.v = g;
        b.resize(b.n + 1);
        b.insert_noresize(&res, &pr);
        if (pr.s.b)
            FUN_0090cf63(pr.s.b);
        g->AddRef();
    }
    if (id)
    {
        p2.k = id;
        p2.v = g;
        c.resize(c.n + 1);
        c.insert_noresize(&res, &p2);
        g->AddRef();
        return g;
    }
    LNode_00520BD0* h = head;
    LNode_00520BD0* nd = (LNode_00520BD0*)FUN_0090cf54(0xc);
    Group_00520BD0** pv = &nd->val;
    if (pv)
        *pv = g;
    nd->prev = h->prev;
    nd->next = h;
    h->prev->next = nd;
    h->prev = nd;
    g->AddRef();
    return g;
}
// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile and calls Destroy(1) on g after setting g=0 (null); original destroys g then returns 0
// improves: 00520BD0
