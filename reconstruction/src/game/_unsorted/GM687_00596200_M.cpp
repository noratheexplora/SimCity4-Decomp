//@@block 00596200
struct Parser { void RegisterCommands(); void RegisterCommand(char* name, void* cmd); };
struct Rule { Rule(); virtual void f(); char pad[0x14]; };
#define C4(n) struct K##n { virtual void f(); };
#define CR(n) struct K##n : Rule { virtual void f(); };
C4(1) C4(2) C4(3) C4(4) C4(5) C4(6) CR(7) C4(8) C4(9) C4(10) C4(11) C4(12) CR(13) C4(14)
CR(15) CR(16) CR(17) CR(18) CR(19) CR(20) CR(21)
extern char* g1; extern char* g2; extern char* g3; extern char* g4; extern char* g5; extern char* g6; extern char* g7;
extern char* g8; extern char* g9; extern char* g10; extern char* g11; extern char* g12; extern char* g13; extern char* g14;
extern char* g15; extern char* g16; extern char* g17; extern char* g18; extern char* g19; extern char* g20; extern char* g21;
struct Reg : Parser { void RegisterCommands(); };
#pragma code_seg(".text$00596200")
void Reg::RegisterCommands() {
    Parser::RegisterCommands();
    RegisterCommand(g1, new K1);
    RegisterCommand(g2, new K2);
    RegisterCommand(g3, new K3);
    RegisterCommand(g4, new K4);
    RegisterCommand(g5, new K5);
    RegisterCommand(g6, new K6);
    RegisterCommand(g7, new K7);
    RegisterCommand(g8, new K8);
    RegisterCommand(g9, new K9);
    RegisterCommand(g10, new K10);
    RegisterCommand(g11, new K11);
    RegisterCommand(g12, new K12);
    RegisterCommand(g13, new K13);
    RegisterCommand(g14, new K14);
    RegisterCommand(g15, new K15);
    RegisterCommand(g16, new K16);
    RegisterCommand(g17, new K17);
    RegisterCommand(g18, new K18);
    RegisterCommand(g19, new K19);
    RegisterCommand(g20, new K20);
    RegisterCommand(g21, new K21);
}
#pragma code_seg()

