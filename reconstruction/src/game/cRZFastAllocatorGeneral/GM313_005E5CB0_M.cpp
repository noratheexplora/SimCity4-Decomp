typedef unsigned int uint;
extern char PTR_aa3fd4;
extern char PTR_a942b8;
extern char PTR_aa3fe4;
extern char PTR_aa3ff4;
extern char PTR_aa4004;
extern char PTR_aa4014;
extern char PTR_aa4024;
extern char PTR_aa4034;
extern char PTR_aa4044;
struct L0_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa3fd4; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L1_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_a942b8; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L2_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa3fe4; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L3_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa3ff4; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L4_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa4004; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L5_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa4014; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L6_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa4024; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L7_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa4034; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct L8_005E5CB0 { uint vt; uint *head; uint size; uint *Alloc(); void I() { vt = (uint)&PTR_aa4044; head = Alloc(); size = 0; head[1] = (uint)head; head[0] = head[1]; } };
struct W_005E5CB0 {
 L0_005E5CB0 m0;
 L1_005E5CB0 m1;
 L2_005E5CB0 m2;
 L3_005E5CB0 m3;
 L4_005E5CB0 m4;
 L5_005E5CB0 m5;
 L6_005E5CB0 m6;
 L7_005E5CB0 m7;
 L8_005E5CB0 m8;
 W_005E5CB0 *p[9];
};
#pragma code_seg(".text$005E5CB0")
W_005E5CB0 * __fastcall FUN_005e5cb0(W_005E5CB0 *t)
{
  t->m0.I();
  t->m1.I();
  t->m2.I();
  t->m3.I();
  t->m4.I();
  t->m5.I();
  t->m6.I();
  t->m7.I();
  t->m8.I();
  t->p[0] = (W_005E5CB0 *)&t->m0;
  t->p[1] = (W_005E5CB0 *)&t->m1;
  t->p[2] = (W_005E5CB0 *)&t->m2;
  t->p[3] = (W_005E5CB0 *)&t->m3;
  t->p[4] = (W_005E5CB0 *)&t->m4;
  t->p[5] = (W_005E5CB0 *)&t->m5;
  t->p[6] = (W_005E5CB0 *)&t->m6;
  t->p[7] = (W_005E5CB0 *)&t->m7;
  t->p[8] = (W_005E5CB0 *)&t->m8;
  return t;
}
#pragma code_seg()
