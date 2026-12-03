struct G113T_0054D150 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual unsigned Type(); };
struct G113O_0054D150 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual G113T_0054D150 *Get(); };
struct G113S_0054D150 { int IsTA(G113O_0054D150 *o); };
#pragma code_seg(".text$0054D150")
int G113S_0054D150::IsTA(G113O_0054D150 *o)
{
    if (o) {
        if (o->Get()->Type() == 0xc7cc75f1 || o->Get()->Type() == 0x496e5783)
            return 1;
    }
    return 0;
}
#pragma code_seg()
