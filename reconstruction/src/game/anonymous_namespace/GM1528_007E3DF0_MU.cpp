//@@block 007E3DF0
struct Cmd_7E3DF0_007E3DF0 { Cmd_7E3DF0_007E3DF0(); virtual void f0_007E3DF0(); int d[5]; };
struct CmdA_7E3DF0_007E3DF0 : Cmd_7E3DF0_007E3DF0 { CmdA_7E3DF0_007E3DF0() {} virtual void f0_007E3DF0(); };
struct CmdB_7E3DF0_007E3DF0 : Cmd_7E3DF0_007E3DF0 { CmdB_7E3DF0_007E3DF0() {} virtual void f0_007E3DF0(); };
struct CmdC_7E3DF0_007E3DF0 : Cmd_7E3DF0_007E3DF0 { CmdC_7E3DF0_007E3DF0() {} virtual void f0_007E3DF0(); };
extern const char* g_b0dd20_007E3DF0;
extern const char* g_b0dd24_007E3DF0;
extern const char* g_b0dd48_007E3DF0;
extern const char* g_b0dd54_007E3DF0;
struct Parser_678B00_007E3DF0 {
    void RegisterCommands();
    void RegisterCommand_007E3DF0(const char* name, Cmd_7E3DF0_007E3DF0* c);
};
struct Parser_7E3DF0_007E3DF0 : Parser_678B00_007E3DF0 { void RegisterCommands(); };
#pragma code_seg(".text$007E3DF0")
void Parser_7E3DF0_007E3DF0::RegisterCommands()
{
    Parser_678B00_007E3DF0::RegisterCommands();
    RegisterCommand_007E3DF0(g_b0dd20_007E3DF0, new CmdA_7E3DF0_007E3DF0);
    RegisterCommand_007E3DF0(g_b0dd24_007E3DF0, new CmdA_7E3DF0_007E3DF0);
    RegisterCommand_007E3DF0(g_b0dd48_007E3DF0, new CmdB_7E3DF0_007E3DF0);
    RegisterCommand_007E3DF0(g_b0dd54_007E3DF0, new CmdC_7E3DF0_007E3DF0);
}
#pragma code_seg()



