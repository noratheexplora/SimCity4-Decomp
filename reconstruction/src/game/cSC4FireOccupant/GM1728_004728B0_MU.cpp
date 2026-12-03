#include <vector>
struct E131_004728B0_004728B0 { void Set(int v); };
struct F131_004728B0_004728B0 {
  char pad[0x44]; int stage; char pad2[0x58-0x48]; std::vector<E131_004728B0_004728B0*> v;
  void Fill();
  void SetStage(int s);
};
#pragma code_seg(".text$004728B0")
void F131_004728B0_004728B0::SetStage(int s) { if (stage != s) { stage = s; if (v.empty()) Fill(); if (!v.empty()) { for (std::vector<E131_004728B0_004728B0*>::iterator it = v.begin(); it != v.end(); ++it) (*it)->Set(s); } } }
#pragma code_seg()
