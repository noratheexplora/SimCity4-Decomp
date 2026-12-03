struct G101R_006F72C0 { virtual void v0(); virtual void AddRef(); };
struct G101S_006F72C0 {
    char pad[0x7c]; G101R_006F72C0 *g1, *g2, *g3;
    void GetEQGrids(G101R_006F72C0 **a, G101R_006F72C0 **b, G101R_006F72C0 **c);
};
#pragma code_seg(".text$006F72C0")
void G101S_006F72C0::GetEQGrids(G101R_006F72C0 **a, G101R_006F72C0 **b, G101R_006F72C0 **c)
{
    *a = g1;
    *b = g2;
    *c = g3;
    (*a)->AddRef();
    (*b)->AddRef();
    (*c)->AddRef();
}
#pragma code_seg()
