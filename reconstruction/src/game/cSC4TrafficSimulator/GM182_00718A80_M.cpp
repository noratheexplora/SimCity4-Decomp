void *__cdecl RZAlloc_90CF54(unsigned int n);
struct N182_00718A80 { N182_00718A80 *l, *r; };
struct G182_00718A80 { char p[0x10]; N182_00718A80 *h1; N182_00718A80 *h2; G182_00718A80* Ctor();
 void I1() { h1=0; N182_00718A80*a=(N182_00718A80*)RZAlloc_90CF54(0x28); a->l=a;a->r=a;h1=a; }
 void I2() { h2=0; N182_00718A80*a=(N182_00718A80*)RZAlloc_90CF54(0x34); a->l=a;a->r=a;h2=a; }
 };
#pragma code_seg(".text$00718A80")
G182_00718A80* G182_00718A80::Ctor()
{
h1=0; N182_00718A80*a=(N182_00718A80*)RZAlloc_90CF54(0x28); a->l=a;a->r=a;h1=a; N182_00718A80**q=&h2; *q=0; N182_00718A80*b=(N182_00718A80*)RZAlloc_90CF54(0x34); b->l=b;b->r=b;*q=b;
  return this;
}
#pragma code_seg()
