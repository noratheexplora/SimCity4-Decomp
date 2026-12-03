struct G206B_007F6AF0 { char pad[0xc]; char b[0x1c]; float m; };
extern "C" {}
bool __cdecl FUN_005d6ff0(void*, void*, int, int, int, void*);
float __cdecl FUN_005d7660(void*, void*);
#pragma code_seg(".text$007F6AF0")
bool __cdecl G206B_007F6AF0_f(G206B_007F6AF0* p, int a, int b, int c){
  float t[3];
  if (FUN_005d6ff0(p, p->pad+0xc, a, b, c, t)) {
    float x = FUN_005d7660(p, t);
    if (x < p->m) { p->m = x; return true; }
  }
  return false;
}
#pragma code_seg()
