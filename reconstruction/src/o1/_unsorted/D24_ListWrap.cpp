// flags: o1
// d24: std::list::insert(range) wrappers (STLport 4.6 insert -> _M_insert_dispatch with a
// zero-initialised __false_type tag); stand-in list types, bound by address.
struct d24LNode { d24LNode *next, *prev; };
struct d24False { char c; };
struct d24It { d24LNode *n; d24It(const d24It &o) : n(o.n) {} d24It(d24LNode *p) : n(p) {} };
struct d24ListA {
	void Dispatch(d24It pos, d24LNode *first, d24LNode *last, const d24False &t);   // 0x94357B
	void Insert(d24It pos, d24LNode *first, d24LNode *last);                        // 0x943554
};
struct d24ListB {
	void Dispatch(d24It pos, d24LNode *first, d24LNode *last, const d24False &t);   // 0x943686
	void Insert(d24It pos, d24LNode *first, d24LNode *last);                        // 0x94365F
};
#pragma code_seg(".text$00943554")
void d24ListA::Insert(d24It pos, d24LNode *first, d24LNode *last)
{
	Dispatch(pos, first, last, d24False());
}
#pragma code_seg(".text$0094365F")
void d24ListB::Insert(d24It pos, d24LNode *first, d24LNode *last)
{
	Dispatch(pos, first, last, d24False());
}
#pragma code_seg()
