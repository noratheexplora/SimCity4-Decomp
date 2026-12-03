struct G59I_0082_00829E10 { void F00829C30(int *p); };
struct G59I_00829E10 { int pad[8]; G59I_0082_00829E10 sub; bool F00829E10(int a); };
#pragma code_seg(".text$00829E10")
bool G59I_00829E10::F00829E10(int a) { sub.F00829C30(&a); return true; }
#pragma code_seg()
