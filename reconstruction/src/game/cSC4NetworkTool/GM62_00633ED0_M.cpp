struct G62X_00633ED0 { void Add_0045d460(int *v); };
struct G62Y_00633ED0 { int *b, *e; };
#pragma code_seg(".text$00633ED0")
void __cdecl Fn_00633ED0(G62X_00633ED0 *o, G62Y_00633ED0 *r)
{
    int *i = r->b, *e = r->e;
    for (; i != e; ++i) {
        int v = *i;
        o->Add_0045d460(&v);
    }
}
#pragma code_seg()
