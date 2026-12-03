void FUN_0090cf63(void *);
struct G319R_0079FAD0 { virtual void s0(); virtual void s1(); virtual void R(); };
struct G319N_0079FAD0 { int a, b; G319N_0079FAD0 *next; G319N_0079FAD0 *left; G319R_0079FAD0 *x; G319R_0079FAD0 *y; };
struct G319T_0079FAD0 { void F(G319N_0079FAD0 *n); };
#pragma code_seg(".text$0079FAD0")
void G319T_0079FAD0::F(G319N_0079FAD0 *n)
{
    if (n)
    {
        do
        {
            G319N_0079FAD0 * a_34 = n->left;
            F(a_34);
            G319N_0079FAD0 *nx = n->next;
            G319R_0079FAD0 * c_15 = n->y;
            if (c_15)
            {
                c_15->R();
            }
            G319R_0079FAD0 * c_137 = *(G319R_0079FAD0 * volatile*)&n->x;
            if (c_137)
            {
                c_137->R();
            }
            FUN_0090cf63(n);
            n = nx;
        }
        while (n);
    }
}
#pragma code_seg()
