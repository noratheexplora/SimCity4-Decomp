void __cdecl G253_Del_0090CF63(void *p);
struct G253O_007D1B40 { virtual void a(); virtual void b(); virtual void Rel(); };
struct G253R_007D1B40 { G253O_007D1B40 *p; ~G253R_007D1B40() { if (p) p->Rel(); } };
struct G253N_007D1B40 { G253N_007D1B40 *next; int x; G253R_007D1B40 r; };
struct G253H_007D1B40 {
    int pad; G253N_007D1B40 **start, **finish, **eos; int count;
    void Clear();
};
#pragma code_seg(".text$007D1B40")
void G253H_007D1B40::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G253N_007D1B40 *cur = start[i];
        while (cur) {
            G253N_007D1B40 *nx = cur->next;
            cur->r.~G253R_007D1B40();
            G253_Del_0090CF63(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
