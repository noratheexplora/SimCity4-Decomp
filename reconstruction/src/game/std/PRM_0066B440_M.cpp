struct N { int a; int b; N *left; N *right; short key; };
struct H { int a; N *root; };
struct O { N *lo; N *hi; };
struct T { H *hd; void F(O *out, const short *k); };
#pragma code_seg(".text$0066B440")
void T::F(O *out, const short *k)
{
    N *y=(N*)hd;
    N *x=hd->root;
    while (x)
    {
        if (*k<x->key)
        {
            y=x;
            x=x->left;
        }
        else
        {
            x=x->right;
        }
    }
    N *lo=(N*)hd;
    x=hd->root;
    while (x)
    {
        if (x->key>=*k)
        {
            lo=x;
            x=x->left;
        }
        else
        {
            x=x->right;
        }
    }
    out->lo=lo;
    N * *ps_hi = &out->hi;
    *ps_hi = y;
}
#pragma code_seg()
