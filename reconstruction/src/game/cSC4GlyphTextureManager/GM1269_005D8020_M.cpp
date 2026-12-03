//@@block 005D8020
struct gm1269_5d8020_M;
struct gm1269_5d8020_K { char pad[0xc]; };
struct gm1269_5d8020_T { int Get(gm1269_5d8020_K *o); };
struct gm1269_5d8020_M { gm1269_5d8020_K k; gm1269_5d8020_T *t; int F(); };
#pragma code_seg(".text$005D8020")
int gm1269_5d8020_M::F()
{
    gm1269_5d8020_T *p = t;
    return p->Get((gm1269_5d8020_K *)(int)this);
}
#pragma code_seg()




