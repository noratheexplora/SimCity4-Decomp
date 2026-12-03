struct G40B { void F(int v); };
#pragma code_seg(".text$007387D0")
void __cdecl G40Loop(G40B **b, G40B **e, int v)
{
    for (; b != e; ++b)
        ((G40B*)b)->F(v);
}
#pragma code_seg()
