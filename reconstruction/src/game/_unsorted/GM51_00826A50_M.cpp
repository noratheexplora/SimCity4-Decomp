void* __cdecl G51Alloc_00826A50(unsigned n);
struct G51X {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void v45();
  char pad[0x10-4]; unsigned bits; char p14[8]; int w; int h; char p24[0xc]; int cnt; char p34[6]; char bpp; char p3b; void* buf; int stride; bool F(); };
#pragma code_seg(".text$00826A50")
bool G51X::F() {
  v45();
  unsigned bytes = bits >> 3;
  int ww = w; int hh = h;
  int s = (ww * bytes + 3) & ~3;
  buf = G51Alloc_00826A50(s * hh);
  stride = s;
  bpp = (char)bytes;
  cnt++;
  return true;
}
#pragma code_seg()
