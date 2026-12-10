// NM 0046A5D0 Unregister: orig 89 B, ours 86 B, 12 diff lines (was 17); only the reload of end (mov ecx,[esi+0x44]) in the found block is missing, cl reuses the hoisted end.
struct G108Obj_0046A5D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G1748Tag_46A5D0 { G1748Tag_46A5D0() {} };
struct G1748RP_46A5D0 { G108Obj_0046A5D0 *p; ~G1748RP_46A5D0() { if (p) p->Release(); } };
G1748RP_46A5D0 *G108Mv_0046A5D0(G1748RP_46A5D0 *first, G1748RP_46A5D0 *last, G1748RP_46A5D0 *dest, const G1748Tag_46A5D0 &t, int *z);
struct G108C_0046A5D0 {
    char pad[0x40];
    G1748RP_46A5D0 *b, *e;
    void Unregister(G108Obj_0046A5D0 *o);
    G1748RP_46A5D0 *erase(G1748RP_46A5D0 *pos) {
        if (pos + 1 != e)
            G108Mv_0046A5D0(pos + 1, e, pos, G1748Tag_46A5D0(), (int *)0);
        --e;
        e->~G1748RP_46A5D0();
        return pos;
    }
};
#pragma code_seg(".text$0046A5D0")
void G108C_0046A5D0::Unregister(G108Obj_0046A5D0 *o)
{
    G1748RP_46A5D0 *it = b;
    G1748RP_46A5D0 *last = e;
    for (; it != last; ++it)
    {
        if (it->p == o)
        {
            erase(it);
            return;
        }
    }
}
#pragma code_seg()
