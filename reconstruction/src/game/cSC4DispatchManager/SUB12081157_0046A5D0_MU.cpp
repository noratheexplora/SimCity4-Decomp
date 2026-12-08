struct G108Obj_0046A5D0_0046A5D0 { virtual void v0_0046A5D0(); virtual void v1_0046A5D0(); virtual void Release(); };
struct RP46_0046A5D0 { G108Obj_0046A5D0_0046A5D0 *p; ~RP46_0046A5D0() { if (p) p->Release(); } };
struct Tag46_0046A5D0 { Tag46_0046A5D0() {} };
RP46_0046A5D0 *G80Copy_00568BA0_0046A5D0(RP46_0046A5D0 *f, RP46_0046A5D0 *l, RP46_0046A5D0 *r, const Tag46_0046A5D0 &t, int z);
struct V46_0046A5D0 {
    RP46_0046A5D0 *b, *e, *c;
    RP46_0046A5D0 *begin() { return b; }
    RP46_0046A5D0 *end() { return e; }
    RP46_0046A5D0 *erase(RP46_0046A5D0 *pos) {
        RP46_0046A5D0 *l = e; RP46_0046A5D0 *n = pos + 1;
        if (n != l) G80Copy_00568BA0_0046A5D0(n, l, pos, Tag46_0046A5D0(), 0);
        --e; e->~RP46_0046A5D0(); return pos;
    }
};
struct G108C_0046A5D0_0046A5D0 {
    char pad[0x40]; V46_0046A5D0 v;
    void Unregister(G108Obj_0046A5D0_0046A5D0 *o);
};
#pragma code_seg(".text$0046A5D0")
void G108C_0046A5D0_0046A5D0::Unregister(G108Obj_0046A5D0_0046A5D0 *o)
{
    for (RP46_0046A5D0 *it = v.begin(); it != v.end(); ++it)
        if (it->p == o) { v.erase(it); return; }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
