//@@block 00641B60
#include <list>
#include <hash_map>
struct R1291_00641B60 { int a, b, c, d, e; };
struct H1291_00641B60 { ~H1291_00641B60(); int a; };
typedef std::hash_map<unsigned long, H1291_00641B60> M1291_00641B60;
struct O1291_00641B60
{
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13();
	virtual void ForEach(void (__cdecl *cb)(), void *ctx);   // +0x38
};
struct C1291_00641B60
{
	O1291_00641B60 *src;
	M1291_00641B60 *rules;
	int unk;
	std::list<R1291_00641B60> l1, l2, l3;
	int index;
	__forceinline C1291_00641B60(O1291_00641B60 *s, M1291_00641B60 *r)
	{
		src = s;
		rules = r;
		index = -1;
	}
	~C1291_00641B60();
};
void __cdecl FUN_00641a50();
#pragma code_seg(".text$00641B60")
void __cdecl ReadHighwayIntersectionRules_00641B60(O1291_00641B60 *src, M1291_00641B60 *rules)
{
	C1291_00641B60 ctx(src, rules);
	rules->clear();
	src->ForEach(FUN_00641a50, &ctx);
}
#pragma code_seg()







