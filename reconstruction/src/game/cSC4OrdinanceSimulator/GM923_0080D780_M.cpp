//@@block 0080D780
struct N323 { int col; N323 *par; N323 *left; N323 *right; unsigned k; int v; };
struct S323 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void V7(int); virtual void s8(); virtual void V9(int); virtual void V10(int, int);
  virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual char V18(); };
void FUN_005d99a0(S323 *s, int v);
struct O323 { char pad[0x10]; int a, b, c, d, e, f; N323 *head; int g; bool F(S323 *s); };
#pragma code_seg(".text$0080D780")
bool O323::F(S323 *s)
{
    s->V7(4);
    s->V10(a, b);
    s->V10(c, d);
    s->V9(g);
    N323 *h = head;
    N323 *n = h->left;
    while (n != h)
    {
        FUN_005d99a0(s, n->v);
        N323 *x = n;
        if (n->right != 0)
        {
            x = n->right;
            while (x->left != 0)
            {
                x = x->left;
            }
        }
        else
        {
            N323 *p = n->par;
            while (x == p->right)
            {
                x = p;
                p = p->par;
            }
            if (x->right != p)
            {
                x = p;
            }
        }
        n = x;
    }
    s->V10(e, f);
    return s->V18() == 0;
}
#pragma code_seg()




