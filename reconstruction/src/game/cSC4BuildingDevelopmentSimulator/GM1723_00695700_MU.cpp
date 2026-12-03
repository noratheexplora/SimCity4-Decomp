struct G82Q_00695700_00695700;
struct G82P_00695700_00695700 { virtual void s0_00695700(); virtual void s1(); virtual void s2(); virtual void s3_00695700(); virtual void s4_00695700(); virtual void s5_00695700();
  virtual G82Q_00695700_00695700 *Q(); };
struct G82A_00695700_00695700 { virtual void s0_00695700(); virtual void s1(); virtual void s2(); virtual G82P_00695700_00695700 *Get(); };
char __cdecl G82F_005FD4B0_00695700(G82Q_00695700_00695700 *, unsigned, void *);
struct G82_00695700_00695700 {
    __int64 Cost(G82A_00695700_00695700 *a, int b);
};
#pragma code_seg(".text$00695700")
__int64 G82_00695700_00695700::Cost(G82A_00695700_00695700 *a, int b)
{
    __int64 v = 0;
    G82F_005FD4B0_00695700(a->Get()->Q(), 0x99afacd, &v);
    return v;
}
#pragma code_seg()
