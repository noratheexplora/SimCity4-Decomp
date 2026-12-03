struct G168I_0054D300 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual bool Has(int k); };
struct G168_0054D300 { int F(G168I_0054D300 *o, int kind); };
#pragma code_seg(".text$0054D300")
int G168_0054D300::F(G168I_0054D300 *o, int kind)
{
    switch (kind) {
    case 1: case 2:
        if (o->Has(2)) return 2;
        if (o->Has(6)) return 6;
        if (o->Has(0)) return 0;
        if (o->Has(3)) return 3;
        break;
    case 3:
        if (o->Has(1)) return 1;
        break;
    case 4:
        if (o->Has(7)) return 7;
        break;
    }
    return -1;
}
#pragma code_seg()
