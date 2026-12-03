struct G140R_Elt_0059B490 { char d[0x20]; G140R_Elt_0059B490 *Assign_0059B530(const G140R_Elt_0059B490 *o); };
struct G140R_Vec_0059B490 { G140R_Elt_0059B490 *b; G140R_Elt_0059B490 *e; G140R_Elt_0059B490 *cap; G140R_Elt_0059B490 *Erase_0059B490(G140R_Elt_0059B490 *first, G140R_Elt_0059B490 *last); };
#pragma code_seg(".text$0059B490")
G140R_Elt_0059B490 *G140R_Vec_0059B490::Erase_0059B490(G140R_Elt_0059B490 *first, G140R_Elt_0059B490 *last)
{
    int n = e - last;
    G140R_Elt_0059B490 *d = first;
    for (; n > 0; --n) {
        d->Assign_0059B530((G140R_Elt_0059B490 *)((char *)d + ((char *)last - (char *)first)));
        ++d;
    }
    e = d;
    return first;
}
#pragma code_seg()
