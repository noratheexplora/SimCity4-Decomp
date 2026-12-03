//@@block 00431F70
struct D1319l_00431F70 { int UntrackOccupant_0046EFB0(int id, int z); };
struct G1319l_00431F70 { virtual void d0_00431F70(); virtual void d1_00431F70(); virtual void d2_00431F70(); virtual void d3_00431F70(); virtual void d4_00431F70(); virtual void d5_00431F70(); virtual void d6_00431F70(); virtual void d7_00431F70(); virtual void d8_00431F70(); virtual void d9_00431F70(); virtual void d10_00431F70(); virtual void d11_00431F70(); virtual void d12_00431F70(); virtual void d13_00431F70(); virtual void d14_00431F70(); virtual void d15(); virtual void d16(); virtual void d17_00431F70(); virtual void d18_00431F70(); virtual void d19_00431F70(); virtual void d20_00431F70(); virtual void d21_00431F70(); virtual D1319l_00431F70 *V58(); };
extern G1319l_00431F70 *DAT_00b43d04_00431F70;
struct R1319l_00431F70 { virtual void s0_00431F70(); virtual void s1(); virtual void Release(); };
struct X1319l_00431F70 { char p0[0x34]; int f34; char p1[0x3c - 0x38]; int f3c; char p2[0x48 - 0x40]; unsigned fl; char p3[0xfc - 0x4c]; R1319l_00431F70 *obj;
  void Notify(int id, unsigned o, unsigned n, int z); bool Untrack(); };
template <class R_00431F70, class T> inline void RelC_prm_00431F70(T *&p) { if (p) { T *t = p; p = 0; ((R_00431F70 *)t)->Release(); } }
#pragma code_seg(".text$00431F70")
bool X1319l_00431F70::Untrack()
{
    unsigned old = fl;
    unsigned nw = old & 0xfffffeff;
    fl = nw;
    if (old != nw)
    {
        Notify(0x4bb2d020, old, nw, 0);
        f34++;
    }
    if (f3c != -1 && DAT_00b43d04_00431F70)
    {
        D1319l_00431F70 *d = DAT_00b43d04_00431F70->V58();
        d->UntrackOccupant_0046EFB0(f3c, 0);
    }
    f3c = -1;
    RelC_prm_00431F70<R1319l_00431F70>(obj);
    return true;
}
#pragma code_seg()
