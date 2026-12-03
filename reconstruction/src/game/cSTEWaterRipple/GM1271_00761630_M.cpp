//@@block 00761630
struct G1271_V761 { void Asg(const void*); };
struct G1271_X761 { void Asg(const void*); };
struct G1271_Q761 { int a, b, c, d; };
#pragma code_seg(".text$00761630")
char* F00761630(char* p1, char* p2, char* p3){
  int iVar1 = (p2 - p1) / 0x38;
  if (0 < iVar1) {
    int *q4 = (int*)(p3 + 0x10);
    int *q3 = (int*)(p1 + 0x10);
    char *r = p3;
    p3 = (char*)iVar1;
    do {
      ((G1271_V761*)r)->Asg(p1);
      ((G1271_X761*)(q4 - 1))->Asg(q3 - 1);
      *(G1271_Q761*)q4 = *(G1271_Q761*)q3;
      q4[4]=q3[4]; q4[5]=q3[5]; q4[6]=q3[6]; q4[7]=q3[7]; q4[8]=q3[8]; q4[9]=q3[9];
      p1 += 0x38; q3 += 14; r += 0x38; q4 += 14;
      p3 = p3 - 1;
    } while (p3 != 0);
    return r;
  }
  return p3; }
#pragma code_seg()
