struct G33B { void D(); };
void __cdecl Free90CF63(void *p);
#pragma code_seg(".text$0075AE90")
void __cdecl G33Destroy(G33B **first, G33B **last)
{
    for (; first != last; ++first) {
        ((G33B*)first)->D();
        if (*first) Free90CF63(*first);
    }
}
#pragma code_seg()
