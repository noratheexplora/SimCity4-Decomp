// flags: o1
// 0x009437DB: list<cRZString>::erase(iterator) (nodes hold a refcounted pointer)
void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct cIRel12 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct LNode12 { LNode12 *next, *prev; cIRel12 *data; };
struct LIter12 { LNode12 *n; LIter12() {} LIter12(LNode12 *p) : n(p) {} };
struct List12
{
	LIter12 erase(LIter12 pos);
};
#pragma code_seg(".text$009437DB")
LIter12 List12::erase(LIter12 pos)
{
	LNode12 *node = pos.n;
	LNode12 *next = node->next;
	LNode12 *prev = node->prev;
	prev->next = next;
	next->prev = prev;
	cIRel12 *d = node->data;
	if (d)
		d->Release();
	RZSTLFree(node);
	return LIter12(next);
}
#pragma code_seg()
