struct G171_C_007AC1A0 { char pad[0x60]; float x60, x64, x68, x6c, x70, x74; char p2[0x150 - 0x78]; float s150; };
struct G171_A_007AC1A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual G171_C_007AC1A0 *V20(); };
struct G171_V3_007AC1A0 { float x, y, z; };
struct G171_B_007AC1A0 { void Apply(G171_V3_007AC1A0 *v); };
extern const float DAT_00a84d2c;
struct G171_T_007AC1A0 {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual int Va4(); virtual int Va8();
  char pad[0x164 - 4]; G171_B_007AC1A0 *b164; G171_A_007AC1A0 *a168; char p2[0x178 - 0x16c]; float f178, f17c;
  void Upd();
};
#pragma code_seg(".text$007AC1A0")
void G171_T_007AC1A0::Upd()
{
  G171_C_007AC1A0 *o = a168->V20();
  float t1 = ((float)Va8() * DAT_00a84d2c + f17c) * o->s150;
  G171_V3_007AC1A0 q; q.x = t1 * o->x6c; q.y = t1 * o->x70; q.z = t1 * o->x74;
  float t2 = ((float)Va4() * DAT_00a84d2c + f178) * o->s150;
  G171_V3_007AC1A0 p; p.x = t2 * o->x60; p.y = t2 * o->x64; p.z = t2 * o->x68;
  G171_V3_007AC1A0 out; out.x = p.x - q.x; out.y = p.y - q.y; out.z = p.z - q.z;
  b164->Apply(&out);
}
#pragma code_seg()
