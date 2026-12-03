//@@block 004F6AB0
struct R_6AB0_004F6AB0 { unsigned lo, hi; };
struct LN_6AB0_004F6AB0 { LN_6AB0_004F6AB0 *next, *prev; R_6AB0_004F6AB0 *val; };
struct A_6AB0_004F6AB0 { char pad[0x28]; LN_6AB0_004F6AB0 *list; };
struct O_6AB0_004F6AB0
{
    char pad[0x30];
    unsigned id;
    bool In_004f6050_004F6AB0(R_6AB0_004F6AB0 *r);
    bool Out_004f5af0_004F6AB0(R_6AB0_004F6AB0 *r);
    void Done_004f5900();
    void Apply(R_6AB0_004F6AB0 *r)
    {
        if (id >= r->lo && id <= r->hi)
            In_004f6050_004F6AB0(r);
        else
            Out_004f5af0_004F6AB0(r);
    }
};
#pragma code_seg(".text$004F6AB0")
void __stdcall F_004f6ab0_004F6AB0(A_6AB0_004F6AB0 *a, R_6AB0_004F6AB0 *r, O_6AB0_004F6AB0 *o)
{
    if (o)
    {
        if (r)
            o->Apply(r);
        LN_6AB0_004F6AB0 *end = a->list;
        for (LN_6AB0_004F6AB0 *n = end->next; n != end; n = n->next)
        {
            if (n->val)
                o->Apply(n->val);
        }
        o->Done_004f5900();
    }
}
#pragma code_seg()


