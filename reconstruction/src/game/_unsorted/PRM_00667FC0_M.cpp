bool FUN_0090cf63(void *);
struct G319R_00667FC0 { virtual void s0(); virtual void s1(); virtual void R(); };
struct G319N_00667FC0 { int a, b; G319N_00667FC0 *next; G319N_00667FC0 *left; int e; G319R_00667FC0 *x; G319R_00667FC0 *y; };
struct G319T_00667FC0 { void F(G319N_00667FC0 *n); };
#pragma code_seg(".text$00667FC0")
void G319T_00667FC0::F(G319N_00667FC0 *n)
{
    while (n)
    {
        G319N_00667FC0 * a_23 = n->left;
        F(a_23);
        G319N_00667FC0 *nx = n->next;
        G319R_00667FC0 * c_15;
        c_15 = n->y;
        if (c_15)
        {
            c_15->R();
        }
        G319R_00667FC0 * c_118 = n->x;
        if (c_118)
        {
            c_118->R();
        }
        FUN_0090cf63(n);
        n = nx;
    }
}
#pragma code_seg()
