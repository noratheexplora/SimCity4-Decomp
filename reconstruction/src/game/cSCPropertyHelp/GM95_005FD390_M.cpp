struct G95I_005FD390 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual char Set(int x); };
struct G95H_005FD390 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual G95I_005FD390 *Hd(); };
struct G95M_005FD390 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual G95H_005FD390 *Get(int id); };
#pragma code_seg(".text$005FD390")
char __cdecl G95P_005FD390(G95M_005FD390 *m, int id, int val)
{
    char r = 0;
    G95H_005FD390 *h = m->Get(id);
    if (h) r = h->Hd()->Set(val);
    return r;
}
#pragma code_seg()
