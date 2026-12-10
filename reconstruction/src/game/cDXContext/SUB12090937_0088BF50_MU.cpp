struct HWND___0088BF50 { int unused; };
typedef HWND___0088BF50 *HWND;
struct GUID7_0088BF50 { unsigned a; unsigned short b, c; unsigned char d[8]; };
extern const GUID7_0088BF50 IID_IDirect3D7_0088BF50;
struct IDD7_0088BF50 { virtual long __stdcall QueryInterface(const GUID7_0088BF50 &iid, void **out); };
namespace nSGLDX7 {
class cDXContext_0088BF50 {
public:
	virtual void v0_0088BF50(); virtual void v1_0088BF50(); virtual void v2_0088BF50(); virtual void v3(); virtual void v4(); virtual void v5_0088BF50(); virtual void v6_0088BF50(); virtual void v7_0088BF50();
	virtual long Finish();
	long Setup(int dev, bool full, bool b3, HWND hwnd, int w, int h, int bpp, int z);
	long CreateDD_0088BF50();
	char p4[8];
	IDD7_0088BF50 *dd;
	void *d3d;
	char p14[0x28 - 0x14];
	HWND hwnd;
	char p2c;
	bool b3;
	char p2e[2];
	bool full;
	char p31[3];
	int dev;
	int w, h, bpp, z;
};
#pragma code_seg(".text$0088BF50")
long cDXContext_0088BF50::Setup(int dev_, bool full_, bool b3_, HWND hwnd_, int w_, int h_, int bpp_, int z_)
{
	dev = dev_;
	full = full_;
	b3 = b3_;
	hwnd = hwnd_;
	w = w_;
	h = h_;
	bpp = bpp_;
	z = z_;
	long hr = CreateDD_0088BF50();
	if (hr >= 0) {
		hr = dd->QueryInterface(IID_IDirect3D7_0088BF50, &d3d);
		if (hr >= 0)
			hr = Finish();
	}
	return hr;
}
#pragma code_seg()
}
// submitted: noratheexplora; model claude-opus-5-5
