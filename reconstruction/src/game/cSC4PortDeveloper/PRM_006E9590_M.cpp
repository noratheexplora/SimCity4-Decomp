struct G172Lot_006E9590 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G172Svc_006E9590 { virtual void d0(); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual G172Lot_006E9590* GetLot(int x, int y, int f); };
extern G172Svc_006E9590* DAT_00b43d08;
struct G172PL_006E9590 {
    char pad[0xc]; char dirty; char pad1; short x; short y; char pad2[0x20 - 0x12]; G172Lot_006E9590* lot;
    G172Lot_006E9590* GetLot() {
        if (dirty) {
            G172Svc_006E9590* s = DAT_00b43d08;
            s->AddRef();
            int yy = y; int xx = x;
            lot = s->GetLot(xx, yy, 1);
            if (lot) lot->AddRef();
            s->Release();
            dirty = 0;
        }
        return lot;
    }
};
struct G172Node_006E9590 { G172Node_006E9590* next; G172Node_006E9590* prev; G172PL_006E9590* pl; };
struct G172D_006E9590 {
    char pad[0x44]; G172Node_006E9590* head;
    bool F(G172Lot_006E9590* want, G172PL_006E9590*& out);
};
#pragma code_seg(".text$006E9590")
bool G172D_006E9590::F(G172Lot_006E9590* want, G172PL_006E9590*& out)
{
    bool r = false;
    out = 0;
    G172Node_006E9590* h = head;
    for (G172Node_006E9590* n = h->next; n != h; n = n->next)
    {
        G172PL_006E9590* p = n->pl;
        if (want == p->GetLot())
        {
            out = p;
            r = true;
            break;
        }
    }
    return r;
}
#pragma code_seg()
