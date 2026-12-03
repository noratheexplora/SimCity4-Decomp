struct G76B_005FB260 {  virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){} virtual void d9(){} virtual void d10(){} virtual void S(int a, void *b, int c, int d, int e); };
extern G76B_005FB260 *DAT_00b43cb8;
struct G76W_005FB260 { void End(void *x); };
#pragma code_seg(".text$005FB260")
void G76W_005FB260::End(void *x)
{
	if (x && DAT_00b43cb8) DAT_00b43cb8->S(1, x, 0, 0, 0);
}
#pragma code_seg()
