void __cdecl G253_Del_0090CF63(void *p);
struct G253N_00718930 { G253N_00718930 *next; char pad[0x20]; void *p; };
struct G253H_00718930 {
    int pad; G253N_00718930 **start, **finish, **eos; int count;
    void Clear();
};
#pragma code_seg(".text$00718930")
void G253H_00718930::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G253N_00718930 *cur = start[i];
        while (cur) {
            G253N_00718930 *nx = cur->next;
            if (cur->p) G253_Del_0090CF63(cur->p);
            G253_Del_0090CF63(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
