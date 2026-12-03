struct O271_00517010 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct N271_00517010 { N271_00517010 *next; N271_00517010 *prev; O271_00517010 *obj; };
void __cdecl F271_90CF63(void *p);
struct L271_00517010 {
    N271_00517010 *l;
    int size;
    void M();
};
#pragma code_seg(".text$00517010")
void L271_00517010::M()
{
    N271_00517010 *n = l->next;
    while (n != l) {
        n->obj->Rel();
        n = n->next;
    }
    n = l->next;
    while (n != l) {
        N271_00517010 *c = n;
        n = n->next;
        F271_90CF63(c);
    }
    l->next = l;
    l->prev = l;
    size = 0;
}
#pragma code_seg()
