//@@block 004F9100
struct T_004F9100_004F9100 { char p[0x50]; int f50; };
struct LN_004F9100_004F9100 { LN_004F9100_004F9100 *next, *prev; T_004F9100_004F9100 *val; };
void __cdecl Free_004F9100_90cf63_004F9100(void *);
struct C_004F9100_004F9100 {
    char p[0x4c];
    LN_004F9100_004F9100 *head;
    void UpdatePosition_004F9050_004F9100();
    bool Remove(T_004F9100_004F9100 *v);
};
#pragma code_seg(".text$004F9100")
bool C_004F9100_004F9100::Remove(T_004F9100_004F9100 *v)
{
    LN_004F9100_004F9100 *h = head;
    for (LN_004F9100_004F9100 *n = h->next; n != h; n = n->next) {
        if (n->val == v) {
            v->f50 = 0;
            LN_004F9100_004F9100 *nx = n->next;
            LN_004F9100_004F9100 *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            Free_004F9100_90cf63_004F9100(n);
            return true;
        }
    }
    UpdatePosition_004F9050_004F9100();
    return false;
}
#pragma code_seg()





