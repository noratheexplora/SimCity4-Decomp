void __cdecl G253_Del_0090CF63(void *p);
struct G253V_0062A3C0 { char pad[8]; void Dtor_00626160(); };
struct G253N_0062A3C0 { G253N_0062A3C0 *next; char pad[4]; char val[1]; };
struct G253H_0062A3C0 {
    int pad; G253N_0062A3C0 **start, **finish, **eos; int count;
    void Clear();
};
void __fastcall G253_Dtor_00626160(void *p);
#pragma code_seg(".text$0062A3C0")
void G253H_0062A3C0::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G253N_0062A3C0 *cur = start[i];
        while (cur) {
            G253N_0062A3C0 *nx = cur->next;
            G253_Dtor_00626160(cur->val);
            G253_Del_0090CF63(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
