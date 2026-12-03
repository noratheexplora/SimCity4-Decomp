struct G13Pri { virtual void p(); };
struct G13Z { virtual void z(); };
struct G13Mb { G13Mb(); char pad[0x60]; };
struct G13Mc { G13Mc(int); char pad[0x18]; };
struct G13Net : G13Pri, G13Z {
	bool f8; int fc; G13Mb m10; G13Mc m70; int f88;
	G13Net();
	virtual void p(); virtual void z();
};
#pragma code_seg(".text$0081E990")
G13Net::G13Net() : f8(0), fc(0), m70(4) { f88 = 0; }
#pragma code_seg()
struct G13B0 { G13B0(); virtual void b0(); int f4, f8, fc, f10; char pad[0x14]; };
struct G13ZZ { virtual void z(); };
struct G13Ctl2 : G13B0, G13ZZ { volatile int a, b, c, d; G13Ctl2(); virtual void b0(); virtual void z(); };
#pragma code_seg()
