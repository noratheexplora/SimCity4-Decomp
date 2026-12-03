struct G76O_007523F0 {
	 virtual void d0(){} virtual void d1(){} virtual void d2(){} virtual void d3(){} virtual void d4(){} virtual void d5(){} virtual void d6(){} virtual void d7(){} virtual void d8(){}
	virtual unsigned S9();
	 virtual void d10(){} virtual void d11(){} virtual void d12(){} virtual void d13(){}
	virtual unsigned S14();
};
#pragma code_seg(".text$007523F0")
void __cdecl G76F_007523F0(G76O_007523F0 *o, unsigned *r)
{
	unsigned a = o->S9();
	r[0] = a >> 16;
	r[2] = a & 0xffff;
	unsigned b = o->S14();
	r[1] = b >> 16;
	r[3] = b & 0xffff;
}
#pragma code_seg()
