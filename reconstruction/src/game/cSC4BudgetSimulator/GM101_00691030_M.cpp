struct G101A_00691030 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int V6(); };
struct G101B_00691030 { void F690e80(int v); void Funding(G101A_00691030 *o); };
#pragma code_seg(".text$00691030")
void G101B_00691030::Funding(G101A_00691030 *o)
{
    if (o)
        F690e80(o->V6());
}
#pragma code_seg()
