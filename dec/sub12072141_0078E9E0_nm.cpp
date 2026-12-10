//@@block 0078E9E0
struct N { int color; N *parent, *left, *right; };
struct It { int a; N *node; It *f(int p); };
int** __fastcall H(int *out, char a, int b);
#pragma code_seg(".text$0078E9E0")
It *It::f(int p)
{
    N *l;
    {
        N *n = (N*)*H(&p, a, (int)node);
        N *c = n->right;
        if (c)
        {
            while ((l = c->left) != 0)
            {
                c = l;
            }
            N * c_55 = c;
            node = c_55;
            return this;
        }
        N *y;
        N * c_9 = *(N * *)&y;
        y = n->parent;
        while (n == y->right)
        {
            n = y;
            y = y->parent;
        }
        if (!(n->right == y))
        {
            n = y;
            return this;
        }
        node = n;
        node = n;
    }
    return this;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0078E9E0
// cleaner: volatile removed (automatic)
