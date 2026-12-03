struct G148_Pair_0048CD60 { int a, b; };
struct G148_O_0048CD60 { virtual void o0(); virtual void Slot1(); virtual void Slot2(); };
struct G148_L_0048CD60 { G148_L_0048CD60 *next, *prev; };
void __cdecl G148_Free_0090CF63(void*);
inline G148_Pair_0048CD60* G148_Copy_0048CD60(G148_Pair_0048CD60* b, G148_Pair_0048CD60* e, G148_Pair_0048CD60* d)
{
    for (int n = e - b; n > 0; --n) { *d = *b; ++b; ++d; }
    return d;
}
struct G148_C_0048CD60 {
    char pad[0x6c];
    G148_O_0048CD60 o;
    int padx;
    G148_L_0048CD60* lst;
    char pad2[0xc8 - 0x78];
    G148_Pair_0048CD60 *vb, *ve;
    void Fn_0048CC30();
    void F();
};
#pragma code_seg(".text$0048CD60")
void G148_C_0048CD60::F()
{
    o.Slot1();
    G148_L_0048CD60* n = lst->next;
    while (n != lst) {
        G148_L_0048CD60* c = n;
        n = n->next;
        G148_Free_0090CF63(c);
    }
    lst->next = lst;
    lst->prev = lst;
    ve = G148_Copy_0048CD60(ve, ve, vb);
    Fn_0048CC30();
    o.Slot2();
}
#pragma code_seg()
