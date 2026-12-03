struct G228_00831000 {
 char pad[0x43]; char ready;
 void Prim(void* p, int n);
 int Draw(int mode, char* p, int n);
};
#pragma code_seg(".text$00831000")
int G228_00831000::Draw(int mode, char* p, int n) {
 if (ready) {
  if (mode == 6) {
   if (n >= 3) { unsigned k = (unsigned)n / 3; do { Prim(p, 3); p += 0x18; } while (--k); }
   return 0;
  }
  if (mode == 7) {
   if (n >= 4) { unsigned k = (unsigned)n >> 2; do { Prim(p, 4); p += 0x20; } while (--k); }
   return 0;
  }
  if (mode == 8) { Prim(p, n); return 0; }
  return 1;
 }
 return 2;
}
#pragma code_seg()
