extern char DAT_00b50a78;
extern volatile signed char DAT_00b50a7c;
extern int DAT_00b50a88[];
#pragma code_seg(".text$00868BF0")
void __cdecl G46P_00868BF0(int v) {
  if (DAT_00b50a78) {
    DAT_00b50a88[DAT_00b50a7c] = v;
    char c = DAT_00b50a7c;
    c++;
    DAT_00b50a7c = c;
  }
}
#pragma code_seg()
