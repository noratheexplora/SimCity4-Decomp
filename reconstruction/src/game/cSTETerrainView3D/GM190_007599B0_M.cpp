void FUN_0090cf63(void*);
struct G190N_007599B0 { G190N_007599B0* next; G190N_007599B0* prev; };
struct G190L_007599B0 { int x; G190N_007599B0* node; };
#pragma code_seg(".text$007599B0")
void __cdecl G190_F_007599B0(G190L_007599B0* f, G190L_007599B0* l)
{
    for (; f != l; ++f) {
        G190N_007599B0* c = f->node->next;
        while (c != f->node) {
            G190N_007599B0* t = c;
            c = c->next;
            FUN_0090cf63(t);
        }
        f->node->next = f->node;
        f->node->prev = f->node;
        if (f->node) FUN_0090cf63(f->node);
    }
}
#pragma code_seg()
