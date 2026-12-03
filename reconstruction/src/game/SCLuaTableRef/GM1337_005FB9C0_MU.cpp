//@@block 005FB9C0
struct G13Bs_005FB9C0 { G13Bs_005FB9C0(); virtual void b(); char pad[0xdc - 4]; };
struct G13Mq_005FB9C0 { void Ctor_005FB9C0(int); char pad[0x1c]; };
struct G13Reg_005FB9C0 : G13Bs_005FB9C0 {
	int f[10]; float f104; bool b108, b109; int f10c, f110, f114; float f118, f11c; G13Mq_005FB9C0 m;
	G13Reg_005FB9C0(); virtual void b();
};
#pragma code_seg()
template <int N> struct Idx_005FB9C0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_005FB9C0<N>) = 0; };
template <> struct Fill<0> {};
void *__cdecl G13new90cf54_005FB9C0(unsigned);
extern char G13vt_005FB9C0[];
struct G13Lw_005FB9C0 : Fill<6> { virtual int s6() = 0; };
#include <string>
struct Tr_005FB9C0_005FB9C0 : std::char_traits<char> {};
struct G13Str_005FB9C0_005FB9C0 : public std::basic_string<char, Tr_005FB9C0_005FB9C0> {
	virtual ~G13Str_005FB9C0_005FB9C0() {}
	unsigned rc;
	G13Str_005FB9C0_005FB9C0() : rc(0) {}
};
struct G13Ref_005FB9C0 {
	G13Lw_005FB9C0 *L; G13Str_005FB9C0_005FB9C0 s; int f18; bool f1c;
	G13Ref_005FB9C0(G13Lw_005FB9C0 *, int);
};
#pragma code_seg(".text$005FB9C0")
G13Ref_005FB9C0::G13Ref_005FB9C0(G13Lw_005FB9C0 *l, int idx)
{
	L = l; f18 = idx;
	if (idx < 0) f18 += L->s6() + 1;
	f1c = 0;
}
#pragma code_seg()




