struct Obj_0066E360 { virtual void v0_0066E360(); virtual void v1_0066E360(); virtual void Release_0066E360(); };
struct Nd_0066E360 { int a; int b; Nd_0066E360 *nxt; Nd_0066E360 *sub; unsigned key; Obj_0066E360 *obj; };
struct Tree_0066E360 { void Erase_0066E360(Nd_0066E360 *x); };
void __cdecl RZSTLFree_0066E360(void *p);
#pragma code_seg(".text$0066E360")
void Tree_0066E360::Erase_0066E360(Nd_0066E360 *x)
{
	while (x != 0)
	{
		Erase_0066E360(x->sub);
		Obj_0066E360 *o = x->obj;
		Nd_0066E360 *y = x->nxt;
		if (o) o->Release_0066E360();
		RZSTLFree_0066E360(x);
		x = y;
	}
}
#pragma code_seg()
