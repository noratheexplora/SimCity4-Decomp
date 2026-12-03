void __cdecl G253_Del_0090CF63(void *p);
struct G253O_0056D670 { virtual void a(); virtual void b(); virtual void Rel(); };
struct G253R_0056D670 { G253O_0056D670 *p; ~G253R_0056D670() { if (p) p->Rel(); } };
struct G253N_0056D670 { G253N_0056D670 *next; G253R_0056D670 r1; G253R_0056D670 r2; };
struct G253H_0056D670 {
    int pad; G253N_0056D670 **start, **finish, **eos; int count;
    void Clear();
};
#pragma code_seg(".text$0056D670")
void G253H_0056D670::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G253N_0056D670 *cur = start[i];
        while (cur) {
            G253N_0056D670 *nx = cur->next;
            cur->r2.~G253R_0056D670();
            cur->r1.~G253R_0056D670();
            G253_Del_0090CF63(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
