struct G95El_006E9210 { int a, b; __int64 v; char pad[16]; };
struct G95Tb_006E9210 { char pad[0x14]; G95El_006E9210 *arr; };
struct G95Pr_006E9210 { int a; int idx; G95Tb_006E9210 *tab; };
struct G95N_006E9210 { G95N_006E9210 *next; G95N_006E9210 *prev; G95Pr_006E9210 *val; };
struct G95_006E9210 { char pad[0x44]; G95N_006E9210 *head; __int64 Sum(); };
#pragma code_seg(".text$006E9210")
__int64 G95_006E9210::Sum()
{
    __int64 s = 0;
    G95N_006E9210 *h = head;
    for (G95N_006E9210 *n = h->next; n != h; n = n->next) {
        G95Pr_006E9210 *p = n->val;
        s += p->tab->arr[p->idx].v;
    }
    return s;
}
#pragma code_seg()
