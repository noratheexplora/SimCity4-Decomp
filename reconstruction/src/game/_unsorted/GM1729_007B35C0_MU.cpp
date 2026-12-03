struct I376q_007B35C0 { virtual void v0_007B35C0(); virtual void v1_007B35C0(); virtual void Release(); };
struct A376q_007B35C0 { int x; };
struct B376q_007B35C0 { ~B376q_007B35C0(); };   // 0x0090D964
struct R376q_007B35C0 { I376q_007B35C0 *p; ~R376q_007B35C0() { if (p) p->Release(); } };
struct S376q_007B35C0 : A376q_007B35C0, B376q_007B35C0 { char pad[0xc]; R376q_007B35C0 m10; void F(); };
#pragma code_seg(".text$007B35C0")
void S376q_007B35C0::F() { m10.~R376q_007B35C0(); B376q_007B35C0 *b = this; b->~B376q_007B35C0(); }
#pragma code_seg()
