void __cdecl Del_0090CF63(void *p);
struct M_00657D00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void V6(void *t, unsigned key);
};
extern M_00657D00 *DAT_00b43ccc;
struct W_00657D00 {
    virtual void v0(); virtual void v1(); virtual void V2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void V10(int f); virtual void V11(int f); virtual unsigned V12();
};
struct N_00657D00 { N_00657D00 *next; N_00657D00 *prev; W_00657D00 *val; };
struct S_00657D00 {
    char pad[8]; N_00657D00 *head;
    bool F();
};
#pragma code_seg(".text$00657D00")
bool S_00657D00::F()
{
    M_00657D00 * c_45 = DAT_00b43ccc;
    c_45->V6((((char *)this - 8) ? (void *)((char *)this + 4) : 0), 0x99ef1142);
    N_00657D00 *h = head;
    for (N_00657D00 *n = h->next; n != h; n = n->next)
    {
        W_00657D00 *s = n->val;
        if (s->V12() & 0x10000000)
        {
            s->V11(0x4000);
        }
        else
        {
            s->V10(0x4000);
        }
        s->V2();
    }
    N_00657D00 *p = head->next;
    if (p != head)
    {
        do
        {
            N_00657D00 *q = p;
            p = p->next;
            Del_0090CF63(q);
        }
        while (p != head);
    }
    head->next = head;
    head->prev = head;
    return true;
}
#pragma code_seg()
