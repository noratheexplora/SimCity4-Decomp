struct D3DVIEWPORT7_008838D0 { unsigned x, y, width, height; float minZ, maxZ; };
struct IDev_008838D0 { virtual void s0_008838D0(); virtual void s1(); virtual void s2(); virtual void s3_008838D0(); virtual void s4_008838D0(); virtual void s5_008838D0(); virtual void s6_008838D0(); virtual void s7_008838D0();
	virtual void s8_008838D0(); virtual void s9_008838D0(); virtual void s10_008838D0(); virtual void s11_008838D0(); virtual void s12_008838D0(); virtual void s13_008838D0(); virtual void s14_008838D0();
	virtual long __stdcall GetViewport(D3DVIEWPORT7_008838D0 *vp); };
struct cRect_008838D0 { int x1, y1, x2, y2; };
struct cRectC_008838D0 { int x1, y1, x2, y2; cRectC_008838D0() {} cRectC_008838D0(int a, int b, int c, int d) : x1(a), y1(b), x2(c), y2(d) {} };
class cDrv_008838D0 { public: char pad[0x218]; IDev_008838D0 *dev; char pad2[0x238 - 0x21c]; int height; char pad3[0x255 - 0x23c]; bool f255; cRect_008838D0 GetViewport(); cRectC_008838D0 G2(); };
#pragma code_seg(".text$008838D0")
cRectC_008838D0 cDrv_008838D0::G2()
{
	if (f255) return cRectC_008838D0(0, 0, 0, 0);
	D3DVIEWPORT7_008838D0 vp;
	dev->GetViewport(&vp);
	cRectC_008838D0 r;
	r.x1 = vp.x;
	r.y1 = height - vp.y - vp.height;
	r.x2 = vp.x + vp.width;
	r.y2 = r.y1 + vp.height;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
