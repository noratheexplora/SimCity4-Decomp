struct G88R_004E9810 { virtual void r0(); virtual void r1(); virtual void Release(); };
struct G88S_004E9810 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void Remove(void *p); };
G88S_004E9810 *__cdecl G88Get_008793EC();
extern G88S_004E9810 *DAT_00b628ac;
struct G88X_004E9810 { char pad[0x24]; G88R_004E9810 *p24; G88R_004E9810 *p28; char pad2[0x24]; char f50;
  void Clear_004E9660();
  bool Shutdown(); };
#pragma code_seg(".text$004E9810")
bool G88X_004E9810::Shutdown()
{
    f50 = 0;
    G88S_004E9810 *s = DAT_00b628ac;
    if (s == 0) {
        s = G88Get_008793EC();
        DAT_00b628ac = s;
    }
    s->Remove(this);
    Clear_004E9660();
    if (p24) { G88R_004E9810 *t = p24; p24 = 0; t->Release(); }
    if (p28) { G88R_004E9810 *t = p28; p28 = 0; t->Release(); }
    return false;
}
#pragma code_seg()
