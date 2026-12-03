struct G165_Q_00756750 { void M(int *a, int *b); };
struct G165_P_00756750 { char pad[0x24]; G165_Q_00756750 *q; };
struct G165_V_00756750 {
    char pad[0x5c];
    int a, b;
    void F1(G165_P_00756750 *p);
    void F2(G165_P_00756750 *p);
    void Compute(G165_P_00756750 *p);
};
#pragma code_seg(".text$00756750")
void G165_V_00756750::Compute(G165_P_00756750 *p)
{
    G165_Q_00756750 *q = p->q;
    F1(p);
    q->M(&a, &b);
    a = (6 - a) % 4;
    b = (6 - b) % 4;
    F2(p);
}
#pragma code_seg()
