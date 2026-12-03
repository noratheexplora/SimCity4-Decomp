struct G127_Occ_006ACB60 {
    virtual void v0(); virtual void v4();
    virtual void Release();
    virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual unsigned Type();
};
struct G127_N_006ACB60 { G127_N_006ACB60 *next; G127_N_006ACB60 *prev; G127_Occ_006ACB60 *val; };
struct G127_It_006ACB60 {
    G127_N_006ACB60 *n;
    G127_It_006ACB60() {}
    G127_It_006ACB60(G127_N_006ACB60 *p) : n(p) {}
    G127_It_006ACB60(const G127_It_006ACB60 &o) : n(o.n) {}
    bool operator!=(const G127_It_006ACB60 &o) const { return n != o.n; }
};
struct G127_L_006ACB60 {
    G127_N_006ACB60 *head;
    G127_It_006ACB60 Erase_00413f70(G127_It_006ACB60 it);
    G127_It_006ACB60 End() { return G127_It_006ACB60(head); }
    G127_It_006ACB60 Begin() { return G127_It_006ACB60(head->next); }
};
struct G127_F_006ACB60 {
    char pad[0x1c];
    G127_L_006ACB60 list;
    void DoOccupantRemoved(G127_Occ_006ACB60 *o);
};
#pragma code_seg(".text$006ACB60")
inline G127_It_006ACB60 G127_FindX_006ACB60(G127_It_006ACB60 f, G127_It_006ACB60 l, G127_Occ_006ACB60 *o)
{
    G127_N_006ACB60 *n = f.n;
    while (n != l.n && n->val != o) n = n->next;
    return G127_It_006ACB60(n);
}
void G127_F_006ACB60::DoOccupantRemoved(G127_Occ_006ACB60 *o)
{
    if (o->Type() == 0x278128a0) {
G127_It_006ACB60 it = G127_FindX_006ACB60(list.Begin(), list.End(), o);
 if (it != list.End()) { list.Erase_00413f70(it); o->Release(); }
    }
}
#pragma code_seg()
