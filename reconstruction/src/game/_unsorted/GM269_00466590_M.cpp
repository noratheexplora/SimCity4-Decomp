struct G269_00466590 { int a, b, c, d; G269_00466590 *Set(const int *pa, const int *pb, const int *pc, const int *pd); };
#pragma code_seg(".text$00466590")
G269_00466590 *G269_00466590::Set(const int *pa, const int *pb, const int *pc, const int *pd)
{
    a = *pa; b = *pb; c = *pc; d = *pd;
    return this;
}
#pragma code_seg()
