//@@block 0041DA60
struct IU_41_0041DA60 { virtual void a(); virtual void b(); virtual void Release(); };
struct MNode_41_0041DA60 { int c; MNode_41_0041DA60* p; MNode_41_0041DA60* l; MNode_41_0041DA60* r; };
struct Map_41_0041DA60 { MNode_41_0041DA60* h; int n; void FUN_0040e050(MNode_41_0041DA60*); };
struct List_41_0041DA60 { void* h; void FUN_00473ec0(); };
void FUN_0090cf63_0041DA60(void*);
extern char PTR_FUN_00a83548_0041DA60[];
extern char PTR_FUN_00a83538_0041DA60[];
struct C_41_0041DA60 {
    char* vt0; char* vt4; int m8;
    IU_41_0041DA60* m0c; int m10, m14;
    IU_41_0041DA60* m18;
    IU_41_0041DA60* a[7];
    IU_41_0041DA60* b[7];
    int m54, m58;
    IU_41_0041DA60* m5c;
    List_41_0041DA60 m60;
    Map_41_0041DA60 m64;
    void FUN_0041da60();
};
#pragma code_seg(".text$0041DA60")
void C_41_0041DA60::FUN_0041da60()
{
    vt0 = PTR_FUN_00a83548_0041DA60;
    vt4 = PTR_FUN_00a83538_0041DA60;
    Map_41_0041DA60* m = &m64;
    if (m->n) {
        m->FUN_0040e050(m->h->p);
        m->h->l = m->h;
        m->h->p = 0;
        m->h->r = m->h;
        m->n = 0;
    }
    if (m->h)
        FUN_0090cf63_0041DA60(m->h);
    List_41_0041DA60* l = &m60;
    l->FUN_00473ec0();
    if (l->h)
        FUN_0090cf63_0041DA60(l->h);
    if (m5c)
        m5c->Release();
    IU_41_0041DA60** p = &b[7];
    int i = 7;
    do {
        --p;
        if (*p)
            (*p)->Release();
    } while (--i);
    p = &a[7];
    i = 7;
    do {
        --p;
        if (*p)
            (*p)->Release();
    } while (--i);
    if (m18)
        m18->Release();
    if (m0c)
        m0c->Release();
}
#pragma code_seg()


