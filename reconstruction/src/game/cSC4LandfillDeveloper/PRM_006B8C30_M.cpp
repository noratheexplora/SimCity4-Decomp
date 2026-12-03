struct G334N_006B8C30 { G334N_006B8C30 *next; int b; int val; };
#pragma code_seg(".text$006B8C30")
void FUN_006B8C30(G334N_006B8C30 **out, G334N_006B8C30 *f, G334N_006B8C30 *l, G334N_006B8C30 *d, int *x)
{
    for (; f != l; f = f->next)
    {
        if (f->val != *x)
        {
            d->val = f->val;
            d = d->next;
        }
    }
    G334N_006B8C30 ** c_35 = *(G334N_006B8C30 ** volatile*)&out;
    *c_35 = d;
}
#pragma code_seg()
