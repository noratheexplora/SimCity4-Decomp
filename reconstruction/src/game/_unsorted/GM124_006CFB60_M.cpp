struct G124St_006CFB60 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void M1C(int x);
    virtual void a8();
    virtual void M24(unsigned n);
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
    virtual void a17();
    virtual bool M48();
};
void __cdecl G124W_005D99A0(G124St_006CFB60 *s, int v);
struct G124N_006CFB60 { G124N_006CFB60 *next; G124N_006CFB60 *prev; int val; };
struct G124_006CFB60 {
    char pad[0x14];
    G124N_006CFB60 *head;
    bool Write(G124St_006CFB60 *s);
};
#pragma code_seg(".text$006CFB60")
bool G124_006CFB60::Write(G124St_006CFB60 *s)
{
    s->M1C(2);
    unsigned n = 0;
    for (G124N_006CFB60 *p = head->next; p != head; p = p->next) n++;
    s->M24(n);
    for (G124N_006CFB60 *p = head->next; p != head; p = p->next)
        G124W_005D99A0(s, p->val);
    return !s->M48();
}
#pragma code_seg()
