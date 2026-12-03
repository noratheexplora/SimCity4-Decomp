struct Msg47BAD0_0047BAD0 { unsigned a, b, c; };
template<int N> struct Idx47_0047BAD0 {};
template<int N> struct Fill47_0047BAD0 : Fill47_0047BAD0<N-1> { virtual void f(Idx47_0047BAD0<N>) = 0; };
template<> struct Fill47_0047BAD0<0> { };
struct Obj47BAD0_0047BAD0 : Fill47_0047BAD0<3> { virtual unsigned v0c() = 0; };
struct Svc47BAD0_0047BAD0 : Fill47_0047BAD0<8> { virtual Obj47BAD0_0047BAD0 *v20(unsigned) = 0; };
extern Svc47BAD0_0047BAD0 *g_b43d18_0047BAD0; // 0xb43d18
char __cdecl F47b1f0_0047BAD0(Msg47BAD0_0047BAD0 *, unsigned); // 0x47b1f0
#pragma code_seg(".text$0047BAD0")
char __cdecl F0047BAD0_0047BAD0(unsigned a, unsigned b)
{
  Msg47BAD0_0047BAD0 m;
  m.a = 0x6534284a;
  m.b = 0x67cd5fa1;
  m.c = a;
  if (g_b43d18_0047BAD0) {
    Obj47BAD0_0047BAD0 *o = g_b43d18_0047BAD0->v20(a);
    if (o) {
      m.c = o->v0c();
      m.a = 0x6534284a;
      m.b = 0xa8fbd372;
      return F47b1f0_0047BAD0(&m, b);
    }
  }
  return 0;
}
#pragma code_seg()
