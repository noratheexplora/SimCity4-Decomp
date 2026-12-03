extern int DAT_00b4c6d8, DAT_00b4c6d4;
struct G98_00752820 { char p[0x8c]; int a, b; void GetDrawRows(int *pa, int *pb, int *pc, int *pd); };
#pragma code_seg(".text$00752820")
void G98_00752820::GetDrawRows(int *pa, int *pb, int *pc, int *pd) { *pa = a; *pb = b; *pc = DAT_00b4c6d8; *pd = DAT_00b4c6d4; }
#pragma code_seg()
