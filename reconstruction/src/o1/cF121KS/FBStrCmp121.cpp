// flags: o1
#include <stddef.h>
typedef int int32_t; typedef unsigned char uint8_t;
int __cdecl F121Cmp4973C0(const char *a1, const char *a2, const char *b1, const char *b2);   // 0x004973C0
struct cF121S { char *start; char *finish; char *endCap; int32_t Compare(const cF121S *o) const; };
struct cF121KS { uint8_t pad[4]; cF121S str; bool Less(cF121KS *o); };
#pragma code_seg(".text$009A1969")
int32_t cF121S::Compare(const cF121S *o) const
{
	return F121Cmp4973C0(start, finish, o->start, o->finish);
}
#pragma code_seg(".text$009A1AB9")
bool cF121KS::Less(cF121KS *o)
{
	return str.Compare(o ? &o->str : 0) < 0;
}
#pragma code_seg()
