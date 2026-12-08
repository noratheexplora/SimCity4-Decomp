//@@block 00621D30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G62_E { char k; int v; int w; };
struct G62_Tag { G62_Tag() {} };
struct G62_Vec { G62_E* b; G62_E* e; G62_E* c; void Ovf(G62_E* pos, const G62_E& x, const G62_Tag&, unsigned n, bool atend); };
struct G62_C {
    V1 virtual void Fill(char, int*);
    int p4; G62_Vec v;
    void Get(char key, int* out);
};
#pragma code_seg(".text$00621D30")
void G62_C::Get(char key, int* out)
{
    G62_Vec* pv = &v;
    G62_E* p = pv->b;
    G62_E* e = v.e;
    for (; p != e; ++p)
    {
        if (p->k == key)
        {
            *out = p->v;
            return;
        }
    }
    G62_E t;
    t.v = 0;
    t.w = 0;
    t.k = key;
    Fill(key, &t.v);
    G62_E* q = pv->e;
    if (q != pv->c)
    {
        if (q)
        {
            q->k = t.k;
            q->v = t.v;
            q->w = t.w;
        }
        ++pv->e;
    }
    else
    {
        pv->Ovf(q, t, G62_Tag(), 1, true);
    }
    *out = t.v;
}
#pragma code_seg()




