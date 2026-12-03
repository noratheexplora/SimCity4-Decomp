// flags: o1
#include <string>
struct cIGZStr0 { virtual void f(); };
class cRZStr2 : public cIGZStr0, public std::string { };
void RZCopyToStd(const cRZStr2 *src, std::string *dst);
typedef unsigned short u16;
struct cTag {};
u16 *UCopy4622A0(u16 *f, u16 *l, u16 *r, const cTag &t);  // 0x004622A0

#pragma code_seg(".text$0090E63C")
u16 *RZUninitializedCopyW(u16 *first, u16 *last, u16 *result)
{
	cTag t;
	return UCopy4622A0(first, last, result, t);
}
#pragma code_seg()

#pragma code_seg(".text$0090F31B")
void RZCopyToStd(const cRZStr2 *src, std::string *dst)
{
	*dst = *src;
}
#pragma code_seg()
