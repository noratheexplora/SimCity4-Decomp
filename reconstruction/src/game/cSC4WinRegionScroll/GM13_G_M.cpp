struct G13Bs { G13Bs(); virtual void b(); char pad[0xdc - 4]; };
struct G13Mq { void Ctor(int); char pad[0x1c]; };
struct G13Reg : G13Bs {
	int f[10]; float f104; bool b108, b109; int f10c, f110, f114; float f118, f11c; G13Mq m;
	G13Reg(); virtual void b();
};
#pragma code_seg(".text$007AAE10")
G13Reg::G13Reg()
{
	for (int i = 0; i < 10; i++) f[i] = 0;
	f104 = 300.0f; b108 = 0; b109 = 0; f10c = 0; f110 = 10; f114 = 32; f118 = 5.0f; f11c = 3.0f; m.Ctor(4);
}
#pragma code_seg()
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
void *__cdecl G13new90cf54(unsigned);
extern char G13vt[];
struct G13Lw : Fill<6> { virtual int s6() = 0; };
struct G13Ref {
	G13Lw *L; void *vp; char *b, *e, *cap; int f14; int f18; bool f1c;
	G13Ref(G13Lw *, int);
};
#pragma code_seg()
