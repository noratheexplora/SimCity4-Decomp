//@@block 00552B80
struct R552_00552B80 { virtual void a(); virtual void b(); virtual void Release(); };
struct D552_00552B80 { char d[0x2c]; };
struct P552_00552B80 { R552_00552B80* p; void Rel() { if (p) p->Release(); } };
struct N552_00552B80 { N552_00552B80* next; N552_00552B80* prev; D552_00552B80 data; P552_00552B80 p; };
void FUN_0090cf63_00552B80(void* p);
struct M552_00552B80 {
    N552_00552B80* head;
    char Stop_00552B80(D552_00552B80* d);
    char StopEffect(D552_00552B80* d);
};
#pragma code_seg(".text$00552B80")
char M552_00552B80::StopEffect(D552_00552B80* d)
{
    N552_00552B80* h = head;
    N552_00552B80* n = h->next;
    if (n == h)
    {
        return 1;
    }
    D552_00552B80* dd = d;
    do
    {
        D552_00552B80* pd = &n->data;
        if (dd == pd)
        {
            Stop_00552B80(pd);
            N552_00552B80* nx = n->next;
            N552_00552B80* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            n->p.Rel();
            FUN_0090cf63_00552B80(n);
            return 1;
        }
        n = n->next;
    }
    while (n != h);
    return 1;
}
#pragma code_seg()
