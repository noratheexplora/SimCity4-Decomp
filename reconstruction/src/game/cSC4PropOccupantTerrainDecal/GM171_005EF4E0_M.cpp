struct G171_S_005EF4E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V10(void *p); virtual void V14(void *p); virtual void b6(); virtual void V1c(void *p);
  virtual void c8(); virtual void V24(void *p); virtual void d10(); virtual void d11(); virtual void V30(void *p); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual char V48(); };
void __cdecl G171_Rd1_005EF4E0(G171_S_005EF4E0 *s, void *p);
void __cdecl G171_Rd2_005EF4E0(G171_S_005EF4E0 *s, void *p);
struct G171_T_005EF4E0 {
  char pad[0x5c]; int f5c; char f60[12]; float f6c; char f70[8]; float f78, f7c, f80, f84; char f88, f89, f8a;
  bool Base(G171_S_005EF4E0 *s);
  bool Read(G171_S_005EF4E0 *s);
};
#pragma code_seg(".text$005EF4E0")
bool G171_T_005EF4E0::Read(G171_S_005EF4E0 *s)
{
  bool ok = false;
  unsigned short ver;
  s->V1c(&ver);
  if (ver != 3) return false;
  if (Base(s)) {
    int v;
    s->V24(&v);
    f5c = v;
    G171_Rd1_005EF4E0(s, f60);
    s->V30(&f6c);
    G171_Rd2_005EF4E0(s, f70);
    s->V30(&f78);
    s->V30(&f7c);
    s->V30(&f80);
    s->V30(&f84);
    s->V10(&f88);
    s->V14(&f89);
    s->V14(&f8a);
    ok = !s->V48();
  }
  return ok;
}
#pragma code_seg()
