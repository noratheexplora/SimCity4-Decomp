#include <list>
#include <map>
#include <vector>
// codegen-only: std::vector<int>::resize(n, int) -> own declaration taking const int &, because the
// game's instance 0049FC70 takes the value by reference and the header declares it by value.
struct IntVector_006B7310 : std::vector<int> {
  void resize(unsigned count, const int &value);   // 0049FC70
};
struct PrimaryInterface_006B7310 { virtual void vfn_0x00_006B7310(); };
struct Interface_0x04_006B7310 { Interface_0x04_006B7310() {} virtual void vfn_0x04_0x00_006B7310(); };
struct Interface_0x08_006B7310 { Interface_0x08_006B7310() {} virtual void vfn_0x08_0x00_006B7310(); };
// TODO(layout): the class is not named; member element types are guesses, offsets and sizes are not.
struct C_006B7310_006B7310 : PrimaryInterface_006B7310, Interface_0x04_006B7310, Interface_0x08_006B7310 {
  char flag_0x0C_006B7310;
  int field_0x10_006B7310, field_0x14_006B7310, field_0x18_006B7310, field_0x1C_006B7310, field_0x20_006B7310, field_0x24_006B7310, field_0x28_006B7310, field_0x2C_006B7310, field_0x30_006B7310, field_0x34_006B7310, field_0x38_006B7310, field_0x3C_006B7310, field_0x40_006B7310;
  char flag_0x44_006B7310, flag_0x45_006B7310, flag_0x46_006B7310, flag_0x47_006B7310;
  int field_0x48_006B7310, field_0x4C_006B7310;
  IntVector_006B7310 vector_0x50_006B7310;
  int field_0x5C_006B7310, field_0x60_006B7310, field_0x64_006B7310, field_0x68_006B7310, field_0x6C_006B7310, field_0x70_006B7310, field_0x74_006B7310, field_0x78_006B7310, field_0x7C_006B7310, field_0x80_006B7310, field_0x84_006B7310, field_0x88_006B7310, field_0x8C_006B7310;
  int field_0x90_006B7310, field_0x94_006B7310, field_0x98_006B7310;
  char flag_0x9C_006B7310;
  std::vector<int> vector_0xA0_006B7310;
  char flag_0xAC_006B7310, flag_0xAD_006B7310, flag_0xAE_006B7310, flag_0xAF_006B7310;
  std::map<int, int> map_0xB0_006B7310;
  int field_0xBC_006B7310;
  std::map<int, int> map_0xC0_006B7310;
  int field_0xCC, field_0xD0, field_0xD4, field_0xD8, field_0xDC, field_0xE0;
  std::list<int> list_0xE4_006B7310;
  int field_0xE8, field_0xEC_006B7310; std::vector<int> vector_0xF0_006B7310; std::vector<int> vector_0xFC_006B7310; int field_0x108;
  std::vector<int> vector_0x10C_006B7310, vector_0x118_006B7310, vector_0x124_006B7310, vector_0x130_006B7310;
  C_006B7310_006B7310();
  virtual void vfn_0x00_006B7310(); virtual void vfn_0x04_0x00_006B7310(); virtual void vfn_0x08_0x00_006B7310();
};
#pragma code_seg(".text$006B7310")
C_006B7310_006B7310::C_006B7310_006B7310()
  : flag_0x0C_006B7310(0), field_0x10_006B7310(0), field_0x14_006B7310(0), field_0x18_006B7310(0), field_0x1C_006B7310(0), field_0x20_006B7310(0), field_0x24_006B7310(0), field_0x28_006B7310(0), field_0x2C_006B7310(0), field_0x30_006B7310(0), field_0x34_006B7310(0), field_0x38_006B7310(0), field_0x3C_006B7310(0), field_0x40_006B7310(0),
    flag_0x44_006B7310(0x40), flag_0x45_006B7310(0), flag_0x46_006B7310(0), flag_0x47_006B7310(0), field_0x48_006B7310(0), field_0x4C_006B7310(0), vector_0x50_006B7310(),
    field_0x5C_006B7310(0), field_0x60_006B7310(0), field_0x64_006B7310(0), field_0x68_006B7310(0), field_0x6C_006B7310(0), field_0x70_006B7310(0), field_0x74_006B7310(0), field_0x78_006B7310(0), field_0x7C_006B7310(0), field_0x80_006B7310(0), field_0x84_006B7310(0), field_0x88_006B7310(0), field_0x8C_006B7310(0),
    field_0x90_006B7310(0x50), field_0x94_006B7310(0x50), field_0x98_006B7310(0x50), flag_0x9C_006B7310(1), vector_0xA0_006B7310(),
    flag_0xAC_006B7310(0), flag_0xAD_006B7310(3), flag_0xAE_006B7310(3), flag_0xAF_006B7310(6), map_0xB0_006B7310(), field_0xBC_006B7310(1), map_0xC0_006B7310(), list_0xE4_006B7310(),
    field_0xEC_006B7310(0), vector_0xF0_006B7310(), vector_0xFC_006B7310(),
    vector_0x10C_006B7310(), vector_0x118_006B7310(), vector_0x124_006B7310(), vector_0x130_006B7310()
{
  vector_0x50_006B7310.resize(4, 0);
  field_0xD4 = 0;
  field_0xD8 = 0;
  field_0xDC = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
