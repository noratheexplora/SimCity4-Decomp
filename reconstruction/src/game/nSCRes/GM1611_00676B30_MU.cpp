//@@block 00676B30
#include <vector>
struct G80B_00676B30_00676B30;
struct G80P_00676B30_00676B30 { virtual void p0_00676B30(); virtual void p1(); virtual void p2_00676B30(); virtual void p3_00676B30(); virtual void p4_00676B30(); virtual void p5_00676B30(); virtual void p6_00676B30(); virtual void p7_00676B30(); virtual void p8_00676B30(); virtual void p9_00676B30();
  virtual char *Get(); };
struct G80B_00676B30_00676B30 { void StartBlock(G80P_00676B30_00676B30 *p); };
#pragma code_seg(".text$00676B30")
void G80B_00676B30_00676B30::StartBlock(G80P_00676B30_00676B30 *p)
{
    G80B_00676B30_00676B30 *t = this;
    std::vector<G80B_00676B30_00676B30 *> *v = (std::vector<G80B_00676B30_00676B30 *> *)(p->Get() + 0x30);
    v->push_back(t);
}
#pragma code_seg()

