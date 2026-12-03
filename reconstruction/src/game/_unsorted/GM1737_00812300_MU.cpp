struct O { virtual void v0_00812300(); virtual void v1_00812300(); virtual void v2_00812300(); virtual void v3(); virtual int Type(); virtual void v5_00812300(); virtual void v6_00812300(); virtual void v7_00812300(); virtual void v8_00812300(); virtual void v9_00812300(); virtual void v10_00812300(); virtual void v11_00812300(); virtual void v12_00812300(); virtual void vpadc_0_00812300(); virtual unsigned A38(); virtual void v15_00812300(); virtual void v16_00812300(); virtual void v17_00812300(); virtual void v18_00812300(); virtual unsigned A4C(); };
struct W { char pad[0xc]; void *q; };
struct C { char pad[0x10]; void *x; char pad2[0x34]; W *w; bool F(O *o); void G_00812300(void *, unsigned *); };
#pragma code_seg(".text$00812300")
bool C::F(O *o)
{
    if (o->Type() == 0x5738692f && x && w && w->q)
    {
        unsigned v[3];
        v[0] = o->A38();
        v[1] = o->A4C();
        v[2] = v[1] ? v[1] / v[1] : 0x32;
        if (v[1] && 100 < v[2]) v[2] = 100;

        G_00812300(w->q, v);
    }
    return true;
}
#pragma code_seg()
