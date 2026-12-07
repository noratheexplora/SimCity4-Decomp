//@@block 0050B400
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G232VB_0050B400_0050B400 { virtual void a0_0050B400(); virtual void a1_0050B400(); virtual void Release(); };
struct G232Obj_0050B400_0050B400 : virtual G232VB_0050B400_0050B400 { virtual void o0_0050B400(); };
struct G232Wt_0050B400_0050B400 { virtual void a0_0050B400(); virtual void a1_0050B400(); virtual void Cl(int x); virtual G232VB_0050B400_0050B400 *Get(); };
struct G232Ref_0050B400_0050B400 { G232VB_0050B400_0050B400 *p; void Reset_008038D0(int x); };
struct G232T_0050B400_0050B400 {
  V64 V4 V1 V1 V1
  virtual void F11c_0050B400(int a);
  V16 V16 V1 V1
  virtual void F1a8_0050B400();
  char pad0[0x33 - 4];
  unsigned char f33;
  char pad1[0x110 - 0x34];
  std::vector<G232Obj_0050B400_0050B400 *> objs;
  char pad2[0x12c - 0x11c];
  G232Ref_0050B400_0050B400 ref;
  char pad3[0x18c - 0x130];
  G232Wt_0050B400_0050B400 wt;
  bool F(G232Obj_0050B400_0050B400 *arg);
};
#pragma code_seg(".text$0050B400")
bool G232T_0050B400_0050B400::F(G232Obj_0050B400_0050B400 *arg)
{
    if (!objs.empty()) {
        if (wt.Get() == objs.front()) wt.Cl(0);
    }
    bool fl = (f33 >> 1) & 1;
    if (fl && !objs.empty()) F11c_0050B400(0);
    for (std::vector<G232Obj_0050B400_0050B400 *>::iterator it = objs.begin(); it != objs.end(); ) {
        G232Obj_0050B400_0050B400 *p = *it;
        if (p == arg) {
            it = objs.erase(it);
            if (ref.p == p) ref.Reset_008038D0(0);
            p->Release();
        } else {
            ++it;
        }
    }
    if (fl && !objs.empty()) F11c_0050B400(1);
    F1a8_0050B400();
    return false;
}
// submitted: wave22-a; model claude-opus-5-5
