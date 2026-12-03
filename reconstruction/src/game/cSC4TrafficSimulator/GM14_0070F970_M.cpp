struct G14Tr { char p[0x88]; int a88; char q[0x94-0x8c]; int a94; char r[0xa0-0x98]; int aa0; char s[0xac-0xa4]; int aac; char t[0x194-0xb0]; int lim;
 int Nb(int x, int y); };
#pragma code_seg(".text$0070F970")
int G14Tr::Nb(int x, int y) {
 if (x < 0) return a88 + y * 8;
 if (x > lim) return aa0 + y * 8;
 if (y < 0) return a94 + x * 8;
 return aac + x * 8; }
#pragma code_seg()
