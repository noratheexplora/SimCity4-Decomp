struct G199I_007C3810 { virtual int QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
extern G199I_007C3810 *DAT_00b4e1ec;
extern G199I_007C3810 *DAT_00b4e1f0;
extern G199I_007C3810 *DAT_00b4e1f4;
void G199A_007C2910();
void G199B_007C27A0();
#pragma code_seg(".text$007C3810")
void G199S_007C3810(G199I_007C3810 *p)
{
  if (p != DAT_00b4e1ec) {
    if (DAT_00b4e1ec) G199A_007C2910();
    if (p) p->AddRef();
    if (DAT_00b4e1ec) DAT_00b4e1ec->Release();
    DAT_00b4e1ec = p;
    if (DAT_00b4e1f0) { DAT_00b4e1f0->Release(); DAT_00b4e1f0 = 0; }
    if (DAT_00b4e1f4) { DAT_00b4e1f4->Release(); DAT_00b4e1f4 = 0; }
    if (DAT_00b4e1ec) {
      DAT_00b4e1ec->QI(0x669565fe, &DAT_00b4e1f0);
      DAT_00b4e1ec->QI(0xe69bfe2a, &DAT_00b4e1f4);
      if (DAT_00b4e1ec) G199B_007C27A0();
    }
  }
}
#pragma code_seg()
