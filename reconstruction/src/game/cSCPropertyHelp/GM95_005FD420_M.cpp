struct G95I_005FD420 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual void d0_9(); virtual void d0_10(); virtual void d0_11(); virtual void d0_12(); virtual void d0_13(); virtual void d0_14(); virtual void d0_15(); virtual void d0_16(); virtual void d0_17(); virtual void d0_18(); virtual char Set(int x); };
struct G95H_005FD420 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual G95I_005FD420 *Hd(); };
struct G95M_005FD420 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void d0_7(); virtual void d0_8(); virtual G95H_005FD420 *Get(int id); };
#pragma code_seg(".text$005FD420")
char __cdecl G95P_005FD420(G95M_005FD420 *m, int id, int val)
{
    char r = 0;
    G95H_005FD420 *h = m->Get(id);
    if (h) r = h->Hd()->Set(val);
    return r;
}
#pragma code_seg()
