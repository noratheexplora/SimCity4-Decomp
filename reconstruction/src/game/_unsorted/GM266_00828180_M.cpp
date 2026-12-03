#pragma code_seg(".text$00828180")
void __cdecl f_00828180(int n, int rows, char*p, int ds, int a5, int a6, int a7, int a8, char*q, int qs){
 do {
  unsigned short*d=(unsigned short*)p; unsigned short*s=(unsigned short*)q;
  int i=n;
  do { *d = (unsigned short)((*s & 0x7fff) + 0x8000); d++; s++; } while(--i);
  p+=ds; q+=qs;
 } while(--rows);
}
#pragma code_seg()
