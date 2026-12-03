//@@block 0050B7F0
extern "C" void* FUN_005e55e0_0050B7F0(unsigned);
extern "C" char PTR_FUN_00a95384_0050B7F0;
#define K_0050B7F0(n,a) struct n { int* FUN_##a(); };
K_0050B7F0(A1,00505bf0) K_0050B7F0(A2,00505290) K_0050B7F0(A3,00505c40) K_0050B7F0(A4,00505c70) K_0050B7F0(A5,00506370) K_0050B7F0(A6,00505ca0) K_0050B7F0(A7,005052d0) K_0050B7F0(A8,00509a20) K_0050B7F0(A9,00506420) K_0050B7F0(A10,00506330)
struct D1_0050B7F0 { void* vt; int a,b,c,d; char e; int f,g,h,i; };
#define MK_0050B7F0(sz,T,a) m=FUN_005e55e0_0050B7F0(sz); r= m ? ((T*)m)->FUN_##a() : 0; break;
#pragma code_seg(".text$0050B7F0")
int* __stdcall FUN_0050b7f0_0050B7F0(int t)
{
  void* m; int* r;
  switch(t) {
  case 0xb:
    MK_0050B7F0(0x40,A1,00505bf0)
  case 8: MK_0050B7F0(0x34,A2,00505290)
  case 0xf: MK_0050B7F0(0x30,A3,00505c40)
  case 0xe: MK_0050B7F0(0x40,A4,00505c70)
  case 0x10: MK_0050B7F0(0x274,A5,00506370)
  case 0x11: MK_0050B7F0(0x58,A6,00505ca0)
  case 0x14: MK_0050B7F0(0x2c,A7,005052d0)
  case 0x13: MK_0050B7F0(0x34,A8,00509a20)
  case 0x34: MK_0050B7F0(0x2c,A9,00506420)
  case 0x15: MK_0050B7F0(0x44,A10,00506330)
  default: {
    D1_0050B7F0* d=(D1_0050B7F0*)FUN_005e55e0_0050B7F0(0x28);
    if(d) {
    d->vt=&PTR_FUN_00a95384_0050B7F0; d->a=0; d->b=0; d->c=0; d->d=0; d->e=0; d->f=0; d->g=0; d->h=0; d->i=0;
    r=(int*)d;
    } else r=0;
    }
  }
  if(r) r[1]=t;
  return r;
}
#pragma code_seg()












