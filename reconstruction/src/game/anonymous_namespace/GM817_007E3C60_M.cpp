//@@block 007E3C60
void* FUN_005e55e0(unsigned);
struct Cmd { void* vt;
  __forceinline Cmd(void* v) { vt = v; }
  static __forceinline void* operator new(unsigned n) { return FUN_005e55e0(n); } };
extern char PTR_FUN_00abbf94, PTR_FUN_00abbf84, PTR_FUN_00abbf74, PTR_FUN_00abbf64, PTR_FUN_00abbf54, PTR_FUN_00abbf44, PTR_FUN_00abbf34, PTR_FUN_00abbf24;
extern char* PTR_s_property_00b0dd28;
extern char* PTR_s_option_00b0dd2c;
extern char* PTR_PTR_00b0dd30;
extern char* PTR_s_hasNo_00b0dd34;
extern char* PTR_s_stringMatch_00b0dd38;
extern char* PTR_s_stringNotMatch_00b0dd3c;
extern char* PTR_s_atLeast_00b0dd40;
extern char* PTR_s_atMost_00b0dd44;
struct cRuleCommand {
  void FUN_00676b80(char*, Cmd*);
  void RegisterCommands();
};
#pragma code_seg(".text$007E3C60")
void cRuleCommand::RegisterCommands()
{
  FUN_00676b80(PTR_s_property_00b0dd28, new Cmd(&PTR_FUN_00abbf94));
  FUN_00676b80(PTR_s_option_00b0dd2c, new Cmd(&PTR_FUN_00abbf84));
  FUN_00676b80(PTR_PTR_00b0dd30, new Cmd(&PTR_FUN_00abbf74));
  FUN_00676b80(PTR_s_hasNo_00b0dd34, new Cmd(&PTR_FUN_00abbf64));
  FUN_00676b80(PTR_s_stringMatch_00b0dd38, new Cmd(&PTR_FUN_00abbf54));
  FUN_00676b80(PTR_s_stringNotMatch_00b0dd3c, new Cmd(&PTR_FUN_00abbf44));
  FUN_00676b80(PTR_s_atLeast_00b0dd40, new Cmd(&PTR_FUN_00abbf34));
  FUN_00676b80(PTR_s_atMost_00b0dd44, new Cmd(&PTR_FUN_00abbf24));
}
#pragma code_seg()


