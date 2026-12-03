void __cdecl G321Del(void *p);
struct G321N_0063D760 { G321N_0063D760 *next; int a; void *p8; int b, c; void *p14; };
struct G321H_0063D760 {
    int pad; G321N_0063D760 **start, **finish, **eos; int count;
    void Clear();
};
#pragma code_seg(".text$0063D760")
void G321H_0063D760::Clear()
{
    for (unsigned i = 0; i < (unsigned)(finish - start); ++i) {
        G321N_0063D760 *cur = start[i];
        while (cur) {
            G321N_0063D760 *nx = cur->next;
            if (cur->p14) G321Del(cur->p14);
            if (cur->p8) G321Del(cur->p8);
            G321Del(cur);
            cur = nx;
        }
        start[i] = 0;
    }
    count = 0;
}
#pragma code_seg()
