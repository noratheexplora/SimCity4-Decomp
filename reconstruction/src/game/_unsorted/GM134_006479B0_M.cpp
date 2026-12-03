struct G134R_006479B0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G134N_006479B0 { G134N_006479B0 *next; char pad[0x10]; G134R_006479B0 *p; };
void __cdecl G134_Free_0090CF63(void *p);
struct G134C_006479B0 {
    char pad[4];
    G134N_006479B0 **begin;
    G134N_006479B0 **end;
    char pad2[4];
    int count;
    void F();
};
#pragma code_seg(".text$006479B0")
void G134C_006479B0::F()
{
    for (unsigned i = 0; i < (unsigned)(end - begin); ++i) {
        G134N_006479B0 *c = begin[i];
        if (c) {
            do {
                G134N_006479B0 *nx = c->next;
                G134R_006479B0 *r = c->p;
                if (r) r->Release();
                G134_Free_0090CF63(c);
                c = nx;
            } while (c);
        }
        begin[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
