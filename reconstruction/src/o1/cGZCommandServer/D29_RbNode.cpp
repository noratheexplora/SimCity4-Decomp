// flags: o1
// d24: _Rb_tree<int, pair<const int, sRec3>>::_M_create_node (0x92ADE0); the tree's
// thiscall member never touches this. Stand-in pair/node (value pair copy ctor is 0x92ACAD).
#include <new>
void *__cdecl RZSTLAlloc(unsigned n);   // 0x0090CF54
struct d24Str { char d[0x14]; };
struct d24Rec { int k; d24Str a; d24Str b; };               // 0x2C (copy ctor 0x92AC06)
struct d24Pair { int first; d24Rec second; d24Pair(const d24Pair &o); };   // ctor 0x92ACAD
struct d24Node { char hdr[0x10]; d24Pair value; };
template <class T> inline void d24Construct(T *p, const T &v) { new (p) T(v); }
struct d24Maker {
	d24Node *Create(const d24Pair &x);
};
#pragma code_seg(".text$0092ADE0")
d24Node *d24Maker::Create(const d24Pair &x)
{
	d24Node *tmp = (d24Node *)RZSTLAlloc(sizeof(d24Node));
	d24Construct(&tmp->value, x);
	return tmp;
}
#pragma code_seg()
