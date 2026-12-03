void __cdecl Free_0090CF63(void*);
struct L_004B2E70 { L_004B2E70 *next, *prev; };
struct Nd_004B2E70 { Nd_004B2E70* next; char pad[0x5c-4]; void* p5c; char pad2[0x68-0x60]; L_004B2E70* in; };
struct C_004B2E70 {
    int pad;
    Nd_004B2E70** b;
    Nd_004B2E70** e;
    int pad2;
    int count;
    void F();
};
#pragma code_seg(".text$004B2E70")
void C_004B2E70::F()
{
    for (unsigned i = 0; i < (unsigned)(e - b); i++) {
        Nd_004B2E70* p = b[i];
        while (p) {
            Nd_004B2E70* n = p->next;
            L_004B2E70* x = p->in->next;
            while (x != p->in) {
                L_004B2E70* t = x;
                x = x->next;
                Free_0090CF63(t);
            }
            p->in->next = p->in;
            p->in->prev = p->in;
            if (p->in) Free_0090CF63(p->in);
            if (p->p5c) Free_0090CF63(p->p5c);
            Free_0090CF63(p);
            p = n;
        }
        b[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
