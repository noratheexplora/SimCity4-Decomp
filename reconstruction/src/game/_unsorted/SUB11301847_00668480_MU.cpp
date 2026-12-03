#include <list>
//@@block 00668480
extern "C" void *__cdecl FUN_0090cf54_00668480(unsigned);
struct O_668480_00668480 { virtual void QI_00668480(); virtual void AddRef(); virtual void Rel(); virtual void v3(); virtual void v4(); virtual void v5_00668480(); virtual void v6_00668480(); virtual void v7_00668480(); virtual void v8_00668480(); virtual void v9_00668480(); virtual void v10_00668480(); virtual char S11(int *); };
struct L_668480_00668480 { L_668480_00668480 *next; L_668480_00668480 *prev; O_668480_00668480 *o; };
struct M_668480_00668480 { int key; int f6679f0(int *); void f667ed0(int *, int *); };
struct AR_668480_00668480 { O_668480_00668480 *p; __forceinline AR_668480_00668480(O_668480_00668480 *x) : p(x) { p->AddRef(); } __forceinline AR_668480_00668480(const AR_668480_00668480 &x) : p(x.p) { p->AddRef(); } __forceinline ~AR_668480_00668480() { p->Rel(); } };
struct C_668480_00668480 { char pad[0x14]; M_668480_00668480 m; char pad2[0x20 - 0x18]; std::list<AR_668480_00668480> list; bool F(O_668480_00668480 *o); };
#pragma code_seg(".text$00668480")
bool C_668480_00668480::F(O_668480_00668480 *o)
{
	int tmp[2];
	int c[3];
	c[0] = 0; c[1] = 0; c[2] = 0;
	if (o->S11(c)) {
		if (m.f6679f0(c) == m.key) {
			m.f667ed0(tmp, c);
			list.push_back(AR_668480_00668480(o));
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: wave2-a; model claude-opus-5-5
