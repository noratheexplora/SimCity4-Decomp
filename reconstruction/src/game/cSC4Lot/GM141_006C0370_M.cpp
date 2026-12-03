struct G141S_006C0370 {
    virtual int V0(); virtual int V1(); virtual int V2(); virtual int V3(); virtual int V4(); virtual int V5(); virtual int V6();
    virtual void W1(int);
    virtual int V8();
    virtual void W2(unsigned);
    virtual int V10(); virtual int V11(); virtual int V12(); virtual int V13(); virtual int V14(); virtual int V15(); virtual int V16();
    virtual int V17();
    virtual char Ok();
};
struct G141N_006C0370 { G141N_006C0370* next; G141N_006C0370* prev; int val; };
void G141WrItem_006C0370(G141S_006C0370* s, int v);
struct G141BU_006C0370 {
    char pad[0x18];
    G141N_006C0370* head;
    char Write(G141S_006C0370* s);
};
#pragma code_seg(".text$006C0370")
char G141BU_006C0370::Write(G141S_006C0370* s) {
    s->W1(1);
    unsigned n = 0;
    for (G141N_006C0370* p = head->next; p != head; p = p->next) ++n;
    s->W2(n);
    for (G141N_006C0370* p = head->next; p != head; p = p->next)
        G141WrItem_006C0370(s, p->val);
    return !s->Ok();
}
#pragma code_seg()
