struct G43J { int f0; int f4; void M(); };
void __fastcall G43J_Ext(void *p);
#pragma code_seg(".text$0046B4C0")
void G43J::M() { G43J_Ext(this ? &f4 : 0); }
#pragma code_seg()
