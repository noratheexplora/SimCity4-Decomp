//@@block 00684DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct V684 {
    unsigned a; unsigned *d; unsigned c[3];
    V684();
    ~V684();
    void RefUint32(unsigned *p, int n);
};
struct P684 {
    V1 virtual void AddRef(); virtual void Release(); V1 virtual void SetId(int); V1 V1 virtual void SetVal(V684 *);
    P684 *Ctor(int);
};
struct View684 { void AddProp(int list, P684 *p, int a, int b); };
struct Ctx684 { View684 *view; int list; int id; };
struct Key684 { unsigned t, g, i; };
void *__cdecl PropNew684(unsigned n);
#pragma code_seg(".text$00684DC0")
void __cdecl AddKey684(const Key684 *key, Ctx684 *ctx)
{
    View684 *view = ctx->view;
    int list = ctx->list;
    int id = ctx->id;
    void *m = PropNew684(0x1c);
    if (m)
    {
        P684 *p = ((P684 *)m)->Ctor(0);
        if (p)
        {
            p->AddRef();
            V684 v;
            v.RefUint32(0, 3);
            v.d[0] = key->g;
            v.d[1] = key->t;
            v.d[2] = key->i;
            p->SetId(id);
            p->SetVal(&v);
            view->AddProp(list, p, 1, 1);
            p->Release();
        }
    }
}
#pragma code_seg()




