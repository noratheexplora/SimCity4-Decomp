extern int DAT_00b0d6fc; extern int DAT_00b4c70c;
void __cdecl G75_00756CA0();
void __cdecl G75_007571D0(int);
#pragma code_seg(".text$007574A0")
void G75_007574A0(int t){ if (DAT_00b0d6fc != t) { G75_00756CA0(); int v = DAT_00b4c70c; DAT_00b0d6fc = t; G75_007571D0(v); } }
#pragma code_seg()
