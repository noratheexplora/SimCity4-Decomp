struct G40U { void F(int a); };
#pragma code_seg(".text$0058F140")
bool __cdecl G40T(int a, G40U *b) { b->F(a); return true; }
#pragma code_seg()
