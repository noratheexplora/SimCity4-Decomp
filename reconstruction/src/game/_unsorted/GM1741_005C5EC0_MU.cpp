//@@block 005C5EC0
struct O {
 virtual void v0_005C5EC0(); virtual void v1_005C5EC0(); virtual void v2_005C5EC0(); virtual void v3(); virtual void v4(); virtual void v5_005C5EC0(); virtual void v6_005C5EC0(); virtual void v7_005C5EC0(); virtual void v8_005C5EC0(); virtual void v9_005C5EC0(); virtual void v10(); virtual void v11_005C5EC0(); virtual void v12_005C5EC0(); virtual void v13_005C5EC0(); virtual void v14_005C5EC0(); virtual void v15_005C5EC0(); virtual void v16_005C5EC0(); virtual void v17_005C5EC0(); virtual void v18_005C5EC0(); virtual void v19_005C5EC0(); virtual void v20_005C5EC0(); virtual void v21_005C5EC0(); virtual void v22_005C5EC0(); virtual void v23_005C5EC0(); virtual void v24_005C5EC0(); virtual void v25_005C5EC0(); virtual void v26_005C5EC0(); virtual void v27_005C5EC0(); virtual void V28(int); };
struct N323_005C5EC0 { int c; N323_005C5EC0 *par, *left, *right; O v10; };
void __cdecl RZFree_90CF63_005C5EC0(void *p);
N323_005C5EC0 *__cdecl Erase_40DAF0_005C5EC0(N323_005C5EC0 *n, N323_005C5EC0 **a, N323_005C5EC0 **b, N323_005C5EC0 **c);
struct M323_005C5EC0 {
    N323_005C5EC0 *head; int count;
    void Free_4DE6E0_005C5EC0(N323_005C5EC0 *n);
    void Erase(N323_005C5EC0 *first, N323_005C5EC0 *last);
};
#pragma code_seg(".text$005C5EC0")
inline void Destroy323_005C5EC0(O *p) { p->V28(0); }
void M323_005C5EC0::Erase(N323_005C5EC0 *first, N323_005C5EC0 *last)
{
    if (first == head->left && last == head)
    {
        if (0 != count)
        {
            Free_4DE6E0_005C5EC0(head->par);
            head->left = head;
            head->par = 0;
            head->right = head;
            count = 0;
        }
        return;
    }
    if (first != last)
    {
        do
        {
            N323_005C5EC0 *cur = first;
            if (first->right != 0)
            {
                first = first->right;
                while (first->left != 0)
                {
                    first = first->left;
                }
            }
            else
            {
                N323_005C5EC0 *p = first->par;
                if (first == p->right)
                {
                    do
                    {
                        first = p;
                        p = first->par;
                    }
                    while (first == p->right);
                }
                if (first->right != p)
                {
                    first = p;
                }
            }
            N323_005C5EC0 *h = head;
            N323_005C5EC0 *e = Erase_40DAF0_005C5EC0(cur, &h->par, &h->left, &h->right);
            Destroy323_005C5EC0(&e->v10);
            if (e)
            {
                RZFree_90CF63_005C5EC0(e);
            }
            count--;
        }
        while (first != last);
    }
}
#pragma code_seg()



