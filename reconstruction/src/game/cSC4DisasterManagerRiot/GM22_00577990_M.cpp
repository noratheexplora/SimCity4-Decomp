struct G22O { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual int Q(); };
struct G22N { G22N *next; G22N *prev; G22O *o; };
struct G22R { char pad[0xc]; G22N *head; int Count(); };
#pragma code_seg(".text$00577990")
int G22R::Count()
{
    int n = 0;
    G22N *e = head;
    for (G22N *p = e->next; p != e; ) {
        G22N *c = p;
        p = p->next;
        if (c->o->Q() == 1) n++;
    }
    return n;
}
#pragma code_seg()
