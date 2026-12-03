extern int *DAT_00b231a4;
struct G30F { char pad[0x5c]; unsigned short idx; int F(); };
#pragma code_seg(".text$005ED280")
int G30F::F() { return DAT_00b231a4[idx]; }
#pragma code_seg()
