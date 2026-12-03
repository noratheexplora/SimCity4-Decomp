struct G212_Occ_006E45F0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G212_N_006E45F0 { G212_N_006E45F0 *next; G212_N_006E45F0 *prev; G212_Occ_006E45F0 *val; };
struct G212_It_006E45F0 {
    G212_N_006E45F0 *n;
    G212_It_006E45F0() {}
    G212_It_006E45F0(G212_N_006E45F0 *p) : n(p) {}
    G212_It_006E45F0(const G212_It_006E45F0 &o) : n(o.n) {}
    bool operator!=(const G212_It_006E45F0 &o) const { return n != o.n; }
};
void *__stdcall AllocNode_00413DD0(int n, int hint);
inline void *operator new(unsigned, G212_Occ_006E45F0 **p) { return p; }
struct G212_L_006E45F0 {
    G212_N_006E45F0 *head;
    G212_It_006E45F0 Erase_00413f70(G212_It_006E45F0 it);
    G212_It_006E45F0 End() { return G212_It_006E45F0(head); }
    G212_It_006E45F0 Begin() { return G212_It_006E45F0(head->next); }
    static G212_It_006E45F0 FindX(G212_It_006E45F0 f, G212_It_006E45F0 l, G212_Occ_006E45F0 *o)
    {
        G212_N_006E45F0 *n = f.n;
        while (n != l.n && n->val != o) n = n->next;
        return G212_It_006E45F0(n);
    }
    static bool __stdcall F(G212_L_006E45F0 *l, G212_Occ_006E45F0 *o, bool add);
};
#pragma code_seg(".text$006E45F0")
bool __stdcall G212_L_006E45F0::F(G212_L_006E45F0 *l, G212_Occ_006E45F0 *o, bool add)
{
    if (add) {
        o->AddRef();
        G212_N_006E45F0 *pos = l->head->next;
        G212_N_006E45F0 *n = (G212_N_006E45F0 *)AllocNode_00413DD0(1, 0);
        new (&n->val) (G212_Occ_006E45F0 *)(o);
        G212_N_006E45F0 *prev = pos->prev;
        n->next = pos;
        n->prev = prev;
        prev->next = n;
        pos->prev = n;
        return true;
    }
    G212_It_006E45F0 it = FindX(l->Begin(), l->End(), o);
    if (it != l->End()) { l->Erase_00413f70(it); o->Release(); return true; }
    return false;
}
#pragma code_seg()
