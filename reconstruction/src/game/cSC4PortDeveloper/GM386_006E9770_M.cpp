struct Lot_006E9770 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct Svc_006E9770 {
    virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual Lot_006E9770 *GetLot(int x, int y, int f);
};
extern Svc_006E9770 *DAT_00b43d08;
struct Tbl_006E9770 { char pad[0x14]; char *ents; };
struct PL_006E9770 {
    int pad0; int idx; Tbl_006E9770 *t; char dirty; char pad1; short x; short y;
    char pad2[0x20 - 0x12]; Lot_006E9770 *lot;
};
struct Nd_006E9770 { Nd_006E9770 *next; Nd_006E9770 *prev; PL_006E9770 *pl; };
struct D_006E9770 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual unsigned V12(PL_006E9770 *p);
    char pad[0x44 - 4]; Nd_006E9770 *head;
    bool F(Lot_006E9770 *want, unsigned *a, unsigned *b);
};
#pragma code_seg(".text$006E9770")
bool D_006E9770::F(Lot_006E9770 *want, unsigned *a, unsigned *b)
{
    bool found;
    *b = 0;
    *a = 0;
    found = false;
    if (want) {
        Nd_006E9770 *h = head;
        for (Nd_006E9770 *n = h->next; n != h; n = n->next) {
            PL_006E9770 *s = n->pl;
            if (s->dirty) {
                Svc_006E9770 *g = DAT_00b43d08;
                g->AddRef();
                s->lot = g->GetLot(s->x, s->y, 1);
                if (s->lot) s->lot->AddRef();
                g->Release();
                s->dirty = 0;
            }
            if (s->lot == want) {
                *a = V12(s);
                *b = *(unsigned *)(s->t->ents + s->idx * 32 + 0x10);
                found = true;
                break;
            }
        }
    }
    if (*a > *b) *a = *b;
    return found;
}
#pragma code_seg()
