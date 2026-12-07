#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct RTmp_00600D30 { unsigned vptr; std::string s; int ref; RTmp_00600D30(const char *p) : s(p) { vptr = 0xA80810; ref = 0; } };
struct RStr_00600D30 { void* vptr; std::string s; int ref; RStr_00600D30 &operator=(const RTmp_00600D30 &o) { s = o.s; return *this; } };
void TokCallback_00600D30();
struct Tok_00600D30 {
  V4 V1 V1 virtual void Reg_00600D30(RStr_00600D30*, void (*)(), Tok_00600D30*);
  char pad[0x2c]; RStr_00600D30 m30; RStr_00600D30 m44; RStr_00600D30 m58; RStr_00600D30 m6c; RStr_00600D30 m80;
  char Init();
};
#pragma code_seg(".text$00600D30")
char Tok_00600D30::Init()
{
  m30 = RTmp_00600D30("City");
  Reg_00600D30(&m30, TokCallback_00600D30, this);
  m44 = RTmp_00600D30("Mayor");
  Reg_00600D30(&m44, TokCallback_00600D30, this);
  m58 = RTmp_00600D30("Year");
  Reg_00600D30(&m58, TokCallback_00600D30, this);
  m6c = RTmp_00600D30("Population");
  Reg_00600D30(&m6c, TokCallback_00600D30, this);
  m80 = RTmp_00600D30("Region");
  Reg_00600D30(&m80, TokCallback_00600D30, this);
  return 1;
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
