//@@block 00596090
struct CmdA_596 { virtual void f(); };
struct CmdB_596 { virtual void f(); };
struct CmdC_596 { virtual void f(); };
extern char *PTR_s_strength_00b0a3e4;
extern char *PTR_s_length_00b0a3e0;
extern char *PTR_s_color_00b0a3e8;
extern char *PTR_s_color255_00b0a3f0;
extern char *PTR_s_colour_00b0a3ec;
extern char *PTR_s_colour255_00b0a3f4;
struct BC_596 {
    void Reg_00676b80(const char *name, void *cmd);
    void Init();
};
#pragma code_seg(".text$00596090")
void BC_596::Init()
{
    Reg_00676b80(PTR_s_strength_00b0a3e4, new CmdA_596);
    Reg_00676b80(PTR_s_length_00b0a3e0, new CmdB_596);
    Reg_00676b80(PTR_s_color_00b0a3e8, new CmdC_596);
    Reg_00676b80(PTR_s_color255_00b0a3f0, new CmdC_596);
    Reg_00676b80(PTR_s_colour_00b0a3ec, new CmdC_596);
    Reg_00676b80(PTR_s_colour255_00b0a3f4, new CmdC_596);
}
#pragma code_seg()




