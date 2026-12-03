struct N0046F860_0046F860 { int c; N0046F860_0046F860 *parent; N0046F860_0046F860 *left; N0046F860_0046F860 *right; };
#pragma code_seg(".text$0046F860")
int F0046F860(N0046F860_0046F860 **a, N0046F860_0046F860 **b)
{
    N0046F860_0046F860 *x = *a;
    int n = 0;
    N0046F860_0046F860 * c_69 = x;
    while (!(c_69 == (*b)))
    {
        if (c_69->right)
        {
            c_69 = c_69->right;
            while (c_69->left)
            {
                c_69 = c_69->left;
            }
        }
        else
        {
            N0046F860_0046F860 *y = c_69->parent;
            if (c_69 == y->right)
            {
                do
                {
                    c_69 = y;
                    y = y->parent;
                }
                while (c_69 == y->right);
            }
            if (c_69->right != y)
            {
                c_69 = y;
            }
        }
        ++n;
    }
    return n;
}
#pragma code_seg()
