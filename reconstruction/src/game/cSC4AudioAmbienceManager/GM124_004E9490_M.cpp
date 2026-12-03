#define D(n) virtual void v##n();
struct G124Q_004E9490 { D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8) virtual unsigned Id(); };
struct G124P_004E9490 { D(0)D(1)D(2)D(3)D(4)D(5) virtual G124Q_004E9490 *Get(); };
struct G124C_004E9490 {
    D(0)D(1)D(2)D(3)D(4)D(5)D(6)D(7)D(8)D(9)D(10)D(11)D(12)D(13)D(14)D(15)D(16)
    virtual void Set(unsigned id);
};
struct G124N_004E9490 { G124N_004E9490 *next; G124N_004E9490 *prev; G124C_004E9490 *val; };
struct G124_004E9490 {
    char pad[0x2c]; G124N_004E9490 *head;
    void Run(G124P_004E9490 *p);
};
#pragma code_seg(".text$004E9490")
void G124_004E9490::Run(G124P_004E9490 *p)
{
    if (p) {
        G124N_004E9490 *h = head;
        for (G124N_004E9490 *n = h->next; n != h; n = n->next)
        { G124Q_004E9490 *q = p->Get(); G124C_004E9490 *c = n->val; c->Set(q->Id()); }
    }
}
#pragma code_seg()
