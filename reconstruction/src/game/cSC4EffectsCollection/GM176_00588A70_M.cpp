struct G176_N_00588A70 { G176_N_00588A70 *next; void *data; };
void __cdecl G176_Free_0090CF63(void *);
struct G176_T_00588A70 {
    int pad0; G176_N_00588A70 **buckets; int pad8; int padc; int count;
    unsigned Hash_0051C9B0(void *key);
    void Erase(G176_N_00588A70 **pn);
};
#pragma code_seg(".text$00588A70")
void G176_T_00588A70::Erase(G176_N_00588A70 **pn)
{
    G176_N_00588A70 *n = *pn;
    if (n) {
        unsigned i = Hash_0051C9B0(&n->data);
        G176_N_00588A70 *cur = buckets[i];
        if (cur == n) {
            buckets[i] = cur->next;
            if (cur->data) G176_Free_0090CF63(cur->data);
            G176_Free_0090CF63(cur);
            count--;
        } else {
            G176_N_00588A70 *nx = cur->next;
            while (nx) {
                if (nx == n) {
                    cur->next = nx->next;
                    if (nx->data) G176_Free_0090CF63(nx->data);
                    G176_Free_0090CF63(nx);
                    count--;
                    return;
                }
                cur = nx;
                nx = nx->next;
            }
        }
    }
}
#pragma code_seg()
