//@@block 00703AF0
struct TN_00703AF0 { int a; TN_00703AF0 *par; TN_00703AF0 *left; TN_00703AF0 *right; int key; };
struct It { TN_00703AF0 *n; It() {} It(const It &o) { n = o.n; } void F5d17c0(); };
struct Tr_00703AF0 { TN_00703AF0 *head; int a, b; void F7037f0(It it); };
struct K_00703AF0 { char pad[0x114]; Tr_00703AF0 tr[11]; char pad2[0x1b0 - 0x114 - 12 * 11]; It its[11]; bool Go(int key, int idx); };
#pragma code_seg(".text$00703AF0")
bool K_00703AF0::Go(int key, int idx)
{
    if (idx < 11)
    {
        Tr_00703AF0 *t = &tr[idx];
        TN_00703AF0 *h = t->head;
        TN_00703AF0 *n = h->left;
        while (n != h)
        {
            if (n->key == key)
            {
                if (its[idx].n == n)
                {
                    its[idx].F5d17c0();
                }
                It it;
                it.n = n;
                t->F7037f0(it);
                return 1;
            }
            TN_00703AF0 *x = n;
            if (x->right)
            {
                x = x->right;
                while (x->left) x = x->left;
            }
            else
            {
                TN_00703AF0 *p = x->par;
                if (x == p->right)
                {
                    do
                    {
                        x = p;
                        p = p->par;
                    }
                    while (x == p->right);
                }
                if (x->right != p)
                {
                    x = p;
                }
            }
            n = x;
        }
    }
    return 0;
}
#pragma code_seg()





