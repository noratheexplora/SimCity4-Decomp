//@@block 00669C50
struct G13Pri { virtual void p(); };
struct G13Z { virtual void z(); };
struct G13Mb { G13Mb(); char pad[0x60]; };
struct G13Mc { G13Mc(int); char pad[0x18]; };
struct G13Net : G13Pri, G13Z {
	bool f8; int fc; G13Mb m10; G13Mc m70; int f88;
	G13Net();
	virtual void p(); virtual void z();
};
#pragma code_seg()
struct G13B0 { G13B0(); virtual void b0(); int f4, f8, fc, f10; char pad[0x14]; };
struct G13ZZ { virtual void z(); };
struct G13Ctl2 : G13B0, G13ZZ { volatile int a, b, c, d; G13Ctl2(); virtual void b0(); virtual void z(); };
#pragma code_seg()

struct G13B1 { G13B1(); virtual void b1(); char pad[0xe4 - 4]; };
struct gm1277_P_669 { int v; gm1277_P_669() : v(0) {} };
struct G13Zi { virtual void z(); gm1277_P_669 p, q; };
struct gm1277_M_669 { int a, b, c; char d, e; gm1277_M_669() : a(0), b(0), c(0), d(0), e(0) {} };
struct G13Vw : G13B1, G13Zi { gm1277_M_669 m; G13Vw(); virtual void b1(); virtual void z(); };
#pragma code_seg(".text$00669C50")
G13Vw::G13Vw() {}
#pragma code_seg()




