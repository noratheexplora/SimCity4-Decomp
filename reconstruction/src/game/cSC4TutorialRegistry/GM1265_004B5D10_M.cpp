//@@block 004B5D10
struct G193L_004B5D10 { G193L_004B5D10 *next; G193L_004B5D10 *prev; int val; };
struct G193N_004B5D10 { int color; G193N_004B5D10 *parent; G193N_004B5D10 *left; G193N_004B5D10 *right; char pad[0x24 - 0x10]; G193L_004B5D10 *lhead; };
struct G193_004B5D10 {
	G193N_004B5D10 *head;
	int *GetItem(int key);
};
#pragma code_seg(".text$004B5D10")
int *G193_004B5D10::GetItem(int key)
{
    G193N_004B5D10 *h = head;
    G193N_004B5D10 *it = h->left;
    while (it != h)
    {
        G193N_004B5D10 *cur = it;
        G193N_004B5D10 *nx = it;
        if (nx->right)
        {
            nx = nx->right;
            while (nx->left)
            {
                nx = nx->left;
            }
        }
        else
        {
            G193N_004B5D10 *y = nx->parent;
            while (nx == y->right)
            {
                nx = y;
                y = y->parent;
            }
            if (nx->right != y)
            {
                nx = y;
            }
        }
        it = nx;
        G193L_004B5D10 *lh = cur->lhead;
        G193L_004B5D10 *n = lh->next;
        while (n != lh)
        {
            G193L_004B5D10 *e = n;
            n = n->next;
            int v = e->val;
            int *p = &e->val;
            if (v == key)
            {
                return p;
            }
        }
    }
    return 0;
}
#pragma code_seg()



