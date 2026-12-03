template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct G13Rc { int l, t, r, b; };
struct G13Te : Fill<68> { char pad[0xc0 - 4]; bool dirty; G13Rc rc;
	virtual void s68(int, int, G13Rc *, int) = 0;
	void StopAccumulatingTextureUpdates(); void Upd(G13Rc *); };
#pragma code_seg(".text$00749A70")
void G13Te::StopAccumulatingTextureUpdates()
{
	if (dirty) {
		dirty = false;
		if (rc.l <= rc.r && rc.t <= rc.b) {
			Upd(&rc);
			s68(0, 0, &rc, 0);
			rc.t = 0x7fffffff; rc.l = 0x7fffffff;
			rc.b = 0x80000000; rc.r = 0x80000000;
		}
	}
}
#pragma code_seg()
void __cdecl G13rw5d9730(void *, unsigned, void *, int);
struct G13St : Fill<7> { virtual void s7(unsigned short *) = 0; virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual bool s18() = 0; };
struct G13Pm { char pad[0xc]; int f0c[3]; int f18; bool Read(G13St *); };
#pragma code_seg(".text$004A2470")
bool G13Pm::Read(G13St *s)
{
	unsigned short v;
	s->s7(&v);
	if (v != 1) return false;
	G13rw5d9730(s, 0xc6bb8334, &f0c, 0);
	G13rw5d9730(s, 0x681905bd, &f18, 0);
	return !s->s18();
}
#pragma code_seg()
