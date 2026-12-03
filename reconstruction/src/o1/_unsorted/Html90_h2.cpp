// flags: o1
// Placement copy of a 24-byte HTML layout entry (kept apart from its callers: they use the
// plain stack calling convention for it).
#include <new>
struct S24 { int v[6]; };
#pragma code_seg(".text$009090FC")
void Construct24(S24 *p, const S24 *src)
{
	if (p)
		new (p) S24(*src);
}
#pragma code_seg()
