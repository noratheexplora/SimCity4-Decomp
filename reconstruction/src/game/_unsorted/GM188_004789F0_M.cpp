struct G188Sub_004789F0 { void Asg(const void*); };
#pragma code_seg(".text$004789F0")
char* F004789F0(char* p1, char* p2, char* p3){
  int iVar1 = (p2 - p1) / 0x34;
  if (0 < iVar1) {
    int *q4 = (int*)(p3 + 8);
    int *q3 = (int*)(p1 + 8);
    char *r = p3;
    p3 = (char*)iVar1;
    do {
      *r = *p1;
      *((char*)q4 - 7) = *((char*)q3 - 7);
      *((char*)q4 - 6) = *((char*)q3 - 6);
      *((char*)q4 - 5) = *((char*)q3 - 5);
      q4[-1] = q3[-1];
      q4[0] = q3[0]; q4[1]=q3[1]; q4[2]=q3[2]; q4[3]=q3[3]; q4[4]=q3[4]; q4[5]=q3[5]; q4[6]=q3[6]; q4[7]=q3[7];
      ((G188Sub_004789F0*)(q4+8))->Asg(q3+8);
      p1 += 0x34; q3 += 13; r += 0x34; q4 += 13;
      p3 = p3 - 1;
    } while (p3 != 0);
    return r;
  }
  return p3; }
#pragma code_seg()
