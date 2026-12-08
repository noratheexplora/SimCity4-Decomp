struct G108Obj_0046A5D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct RP46 { G108Obj_0046A5D0 *p; ~RP46() { if (p) p->Release(); } };
struct Tag46 { Tag46() {} };
RP46 *G80Copy_00568BA0(RP46 *f, RP46 *l, RP46 *r, const Tag46 &t, int z);
struct V46 {
    RP46 *b, *e, *c;
    RP46 *begin() { return b; }
    RP46 *end() { return e; }
    RP46 *erase(RP46 *pos) {
        RP46 *l = e; RP46 *n = pos + 1;
        if (n != l) G80Copy_00568BA0(n, l, pos, Tag46(), 0);
        --e; e->~RP46(); return pos;
    }
};
struct G108C_0046A5D0 {
    char pad[0x40]; V46 v;
    void Unregister(G108Obj_0046A5D0 *o);
};
#pragma code_seg(".text$0046A5D0")
void G108C_0046A5D0::Unregister(G108Obj_0046A5D0 *o)
{
    for (RP46 *it = v.begin(); it != v.end(); ++it)
        if (it->p == o) { v.erase(it); return; }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
