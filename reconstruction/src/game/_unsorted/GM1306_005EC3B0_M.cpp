//@@block 005EC3B0
void __cdecl FUN_0090cf63(void *);
struct G1306P_5EC3B0 { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G1306P_5EC3B0 DAT_00b0a8c8;
extern char PTR_FUN_00aa4468[];
struct G1306H_5EC3B0 { void F_005EC330(); };
struct G1306Q_5EC3B0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G1306X_5EC3B0 {
  void *p[0x10];
  void RemoveAll_005EC240();
  void *Del(unsigned f);
};
#pragma code_seg(".text$005EC3B0")
void *G1306X_5EC3B0::Del(unsigned f)
{
    p[0] = PTR_FUN_00aa4468;
    RemoveAll_005EC240();
    ((G1306H_5EC3B0 *)&p[8])->F_005EC330();
    G1306Q_5EC3B0 *q = (G1306Q_5EC3B0 *)p[7];
    if (q)
        q->Rel();
    if (p[4])
        FUN_0090cf63(p[4]);
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xfffff000);
        p[0] = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b0a8c8.A_0090D031(h);
        else if (c == 0x4000003f)
            DAT_00b0a8c8.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()




