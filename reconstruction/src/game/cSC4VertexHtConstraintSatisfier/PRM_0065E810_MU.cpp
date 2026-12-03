//@@block 0065E810
struct N383q_0065E810 { N383q_0065E810 *color; N383q_0065E810 *parent; N383q_0065E810 *left; N383q_0065E810 *right; int key; };
struct M383q_0065E810 { N383q_0065E810 *head; };
struct LN383q_0065E810 { LN383q_0065E810 *next; LN383q_0065E810 *prev; M383q_0065E810 *val; };
static N383q_0065E810 *Fin_0065E810(N383q_0065E810 *y, N383q_0065E810 *hd, int key) { return (y == hd || key < y->key) ? hd : y; }
struct W383q_0065E810 { char pad[0x3c]; LN383q_0065E810 *head; M383q_0065E810 *Find(int key); };
#pragma code_seg(".text$0065E810")
M383q_0065E810 *W383q_0065E810::Find(int key)
{
    LN383q_0065E810 *h = head;
    for (LN383q_0065E810 *it = h->next; it != h; it = it->next)
    {
        M383q_0065E810 *m = it->val;
        N383q_0065E810 *y = m->head;
        N383q_0065E810 *x = m->head->parent;
        while (x)
        {
            if (!(x->key < key))
            {
                y = x;
                x = x->left;
            }
            else
            {
                x = x->right;
            }
        }
        N383q_0065E810 *r = (y == m->head || key < y->key) ? m->head : y;
        if (r != m->head)
        {
            return m;
        }
    }
    return 0;
}
#pragma code_seg()
