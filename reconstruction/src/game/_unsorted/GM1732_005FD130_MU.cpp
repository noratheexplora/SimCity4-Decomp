// 005FD130: message handler on a secondary base (this-4 is the owner)
template<int N> struct Idx_5FD130_005FD130 {};
template<int N> struct Fill_5FD130_005FD130 : Fill_5FD130_005FD130<N-1> { virtual void f(Idx_5FD130_005FD130<N>) = 0; };
template<> struct Fill_5FD130_005FD130<0> {};
struct T_5FD130_005FD130 { virtual void f0_005FD130(); virtual void f1(); virtual void Release(); };
struct X_5FD130_005FD130 { virtual bool QI(unsigned iid, void **out); };
struct M_5FD130_005FD130 : Fill_5FD130_005FD130<3> { virtual int Type(); };
struct M2_5FD130_005FD130 : Fill_5FD130_005FD130<126> { virtual X_5FD130_005FD130 *Get(); };
struct P_5FD130_005FD130 : Fill_5FD130_005FD130<7> { virtual bool Use(T_5FD130_005FD130 *t); };
struct I_5FD130_005FD130 { bool F(M_5FD130_005FD130 *m); };
#pragma code_seg(".text$005FD130")
bool I_5FD130_005FD130::F(M_5FD130_005FD130 *m)
{
    bool r = false;
    if (m->Type() == 0x8010)
    {
        X_5FD130_005FD130 *x = ((M2_5FD130_005FD130 *)m)->Get();
        if (x)
        {
            T_5FD130_005FD130 *t;
            if (x->QI(0x456b8f1d, (void **)&t))
            {
                r = ((P_5FD130_005FD130 *)((char *)this - 4))->Use(t);
                t->Release();
            }
        }
    }
    return r;
}
#pragma code_seg()
