//@@block 005B0B50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V1 V1 V1 V1
struct St6 {
  V4 V1
  virtual void B(void*);
  V1
  virtual void H(void*);
  V1
  virtual void U(void*);
  V2
  virtual void F(void*);
};
void __cdecl FUN_005da4f0(St6*, void*);
void __cdecl FUN_005da5b0(St6*, void*);
void __cdecl FUN_005da550(St6*, void*);
void __cdecl FUN_005db4b0(St6*, void*);
void __cdecl FUN_005a4ad0(St6*, void*);
void __cdecl FUN_005b0930(St6*, void*);
void __cdecl FUN_005811f0(St6*, void*);
void __cdecl FUN_005b09d0(St6*, void*);
void __cdecl FUN_005db350(St6*, void*);
struct D6 { unsigned f0; unsigned f4; unsigned f8; void Read(St6* s); };
#define P(o) ((char*)this + o)
#pragma code_seg(".text$005B0B50")
void D6::Read(St6* s)
{
    St6* t = (*(St6* volatile*)&s);
    t->U(&s);
    f0 = (unsigned)s;
    t->U(&s);
    f8 = (unsigned)s & 0x7ff;
    FUN_005da4f0(t, P(0xc));
    t->F(P(0x14));
    t->U(P(0x18));
    t->F(P(0x1c));
    FUN_005da4f0(t, P(0x20));
    FUN_005da4f0(t, P(0x28));
    FUN_005da5b0(t, P(0x30));
    FUN_005da4f0(t, P(0x48));
    FUN_005da5b0(t, P(0x50));
    t->F(P(0x68));
    t->F(P(0x6c));
    t->F(P(0x70));
    t->F(P(0x74));
    t->F(P(0x78));
    FUN_005da550(t, P(0x7c));
    FUN_005db4b0(t, P(0x88));
    FUN_005a4ad0(t, P(0x94));
    St6* c_113 = t;
    FUN_005db4b0(c_113, P(0xa0));
    FUN_005db4b0(t, P(0xac));
    FUN_005db4b0(t, P(0xb8));
    FUN_005db4b0(t, P(0xc4));
    t->U(P(0xd0));
    t->B(P(0xd4));
    t->B(P(0xd5));
    t->F(P(0xd8));
    t->F(P(0xdc));
    FUN_005da550(t, P(0xe0));
    t->F(P(0xec));
    t->F(P(0xf0));
    FUN_005da550(t, P(0xf4));
    t->F(P(0x100));
    t->F(P(0x104));
    FUN_005b0930(t, P(0x108));
    t->F(P(0x114));
    FUN_005da4f0(t, P(0x118));
    FUN_005da550(t, P(0x120));
    FUN_005db4b0(t, P(0x12c));
    t->F(P(0x138));
    t->F(P(0x13c));
    t->F(P(0x140));
    t->F(P(0x144));
    t->F(P(0x148));
    t->F(P(0x14c));
    t->F(P(0x150));
    t->F(P(0x154));
    FUN_005da4f0(t, P(0x158));
    FUN_005811f0(t, P(0x160));
    t->H(P(0x16c));
    t->H(P(0x16e));
    t->F(P(0x170));
    FUN_005da4f0(t, P(0x174));
    FUN_005da4f0(t, P(0x17c));
    t->F(P(0x184));
    t->F(P(0x188));
    FUN_005da550(t, P(0x18c));
    t->F(P(0x198));
    t->F(P(0x19c));
    void* a_3 = P(0x1a0);
    t->F(a_3);
    FUN_005db4b0(t, P(0x1a4));
    t->F(P(0x1b0));
    t->U(P(0x1b4));
    FUN_005b09d0(t, P(0x1b8));
    t->F(P(0x1c4));
    t->F(P(0x1d8));
    t->F(P(0x1dc));
    FUN_005db350(t, P(0x1e0));
    t->F(P(0x1ec));
    t->F(P(0x1f0));
    FUN_005db4b0(t, P(0x1f4));
    t->F(P(0x200));
}
#pragma code_seg()
