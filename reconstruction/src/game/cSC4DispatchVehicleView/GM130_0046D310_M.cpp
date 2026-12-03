struct G130I_0046D310 { char pad[0xf4]; int st; };
struct G130N_0046D310 { char pad[0x14]; G130I_0046D310 it; };
struct G130V_0046D310 {
    char pad[0x48];
    G130N_0046D310 *end;
    char pad2[0x98 - 0x4c];
    int cur;
    G130N_0046D310 **Find_0046BE40(G130N_0046D310 **out, int id);
    void Upd_0046C8B0(G130I_0046D310 *p);
    bool Chk_0046C1F0(G130I_0046D310 *p);
    void Set_0046D310(int id, int v);
};
#pragma code_seg(".text$0046D310")
void G130V_0046D310::Set_0046D310(int id, int v)
{
    G130N_0046D310 *tmp;
    if (id != cur) {
        if (cur) {
            G130N_0046D310 *n = *Find_0046BE40(&tmp, cur);
            if (n != end) {
                G130I_0046D310 *q = &n->it;
                q->st = 1;
                Upd_0046C8B0(q);
            }
            cur = 0;
        }
        if (id) {
            G130N_0046D310 *n = *Find_0046BE40(&tmp, id);
            if (n != end) {
                G130I_0046D310 *q = &n->it;
                if (Chk_0046C1F0(q)) {
                    cur = id;
                    q->st = v;
                    Upd_0046C8B0(q);
                }
            }
        }
    }
}
#pragma code_seg()
