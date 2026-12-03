struct G154_N_0070FC70 { char pad[6]; unsigned char type; char pad2[13]; G154_N_0070FC70 *next; void Del_0070F040(int f); };
struct G154_T_0070FC70 { G154_N_0070FC70 **row; int a, b; };
struct G154_Cls_0070FC70 {
    char pad[0x7c];
    G154_T_0070FC70 *tab;
    void F(unsigned type, int i, int j);
};
#pragma code_seg(".text$0070FC70")
void G154_Cls_0070FC70::F(unsigned type, int i, int j)
{
    G154_N_0070FC70 **pp = &tab[i].row[j];
    G154_N_0070FC70 *n = *pp;
    if (n) {
        if (n->type == type) {
            *pp = n->next;
            n->Del_0070F040(1);
            return;
        }
        while (n->next) {
            if (n->next->type == type) {
                G154_N_0070FC70 *d = n->next;
                n->next = d->next;
                d->Del_0070F040(1);
                return;
            }
            n = n->next;
        }
    }
}
#pragma code_seg()
