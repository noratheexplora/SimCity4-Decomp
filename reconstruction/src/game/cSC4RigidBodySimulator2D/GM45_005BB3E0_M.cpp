void *__cdecl G45_90cf54(unsigned);
struct G45T { char d[0x20]; void Ctor_5BAD50(int a); };
struct G45N { G45N *next, *prev; G45T val; };
struct G45L { char pad[0xc]; G45N *head; void F(int a); };
#pragma code_seg(".text$005BB3E0")
void G45L::F(int a) {
    G45N *pos = head;
    G45N *n = (G45N *)G45_90cf54(0x28);
    G45T *t = &n->val;
    if (t) t->Ctor_5BAD50(a);
    G45N *pr = pos->prev;
    n->next = pos;
    n->prev = pr;
    pr->next = n;
    pos->prev = n;
}
#pragma code_seg()
