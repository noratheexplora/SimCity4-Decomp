void __cdecl G253_Del_0090CF63(void *p);
struct G253N_00510DE0 { G253N_00510DE0 *next; char pad[0x14]; void *p; };
struct G253H_00510DE0 {
    int pad; G253N_00510DE0 **start, **finish, **eos; int count;
    void Clear();
};
#pragma code_seg(".text$00510DE0")
void G253H_00510DE0::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G253N_00510DE0 *cur = start[i];
        while (cur) {
            G253N_00510DE0 *nx = cur->next;
            if (cur->p) G253_Del_0090CF63(cur->p);
            G253_Del_0090CF63(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
