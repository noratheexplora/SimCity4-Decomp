// NM 00887A10 nSGLDX7::cGDriver::CreateDevice (names inferred): orig 621 B
// Mini model with only the members this function touches (offsets as in the original).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef int HWND_;
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);

namespace nSGLDX7
{
class IUnk7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
struct D3DVIEWPORT7 { uint32_t x, y, width, height; float minZ, maxZ; };
class IDirect3DDevice7 : public IUnk7
{
public:
	virtual long __stdcall GetCaps(void *) = 0;
	virtual long __stdcall EnumTextureFormats(void *, void *) = 0;
	virtual long __stdcall BeginScene() = 0;
	virtual long __stdcall EndScene() = 0;
	virtual long __stdcall GetDirect3D(void **) = 0;
	virtual long __stdcall SetRenderTarget(void *, uint32_t) = 0;
	virtual long __stdcall GetRenderTarget(void **) = 0;           // slot 9
	virtual long __stdcall Clear(uint32_t, void *, uint32_t, uint32_t, float, uint32_t) = 0;
	virtual long __stdcall SetTransform(uint32_t type, const float *m) = 0;   // slot 11
	virtual long __stdcall GetTransform(uint32_t type, float *m) = 0;
	virtual long __stdcall SetViewport(const D3DVIEWPORT7 *vp) = 0;
	virtual long __stdcall MultiplyTransform(uint32_t type, const float *m) = 0;
	virtual long __stdcall GetViewport(D3DVIEWPORT7 *vp) = 0;      // slot 15
};
class cSurfRef { public: void Set(IUnk7 *p); IUnk7 *p; };   // 0x00886EF0
// the object providing the Direct3D interfaces (slots 3..7 return them)
class IProvider
{
public:
	virtual long v0(); virtual uint32_t v1(); virtual uint32_t v2();
	virtual IUnk7 *Get3();
	virtual IUnk7 *Get4();
	virtual IUnk7 *Get5();
	virtual IUnk7 *Get6();
	virtual IUnk7 *Get7();
};
// the cIGZGDriver view (this+0xC)
class cIGZGDriverV
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void Clear(uint32_t bits);   // 0x2C
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
	virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
	virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void MatrixMode(uint32_t mode);       // 0xA0
	virtual void LoadMatrix(const float *m);      // 0xA4
};
struct Mat16 { float f[16]; };
extern const Mat16 kIdentity;   // 0x00AC4B08

class cGDriver
{
public:
	bool CreateDevice();   // 0x00887A10
	long CreateContext();  // 0x008876C0
	char pad00[0xC];
	cIGZGDriverV drv;      // +0xC (object view)
	char pad10[0x20 - 0x10];
	uint32_t flags;        // +0x20
	char pad24[0x11C - 0x24];
	uint32_t lastError;    // +0x11C
	char pad120[0x19C - 0x120];
	int vx0, vy0, vx1, vy1;   // +0x19C
	char pad1ac[0x21C - 0x1AC];
	cSurfRef s21c, s220, s224, s228;   // +0x21C
	cSurfRef rt;           // +0x22C
	cSurfRef s230;         // (the original sets +0x230 as well; layout approximate)
	char pad234[0x238 - 0x234];
	D3DVIEWPORT7 vp;       // +0x238
	char pad250[0x258 - 0x250];
	IProvider *provider;   // +0x258
};

#pragma code_seg(".text$00887A10")
bool cGDriver::CreateDevice()
{
	long hr = CreateContext();
	if (hr)
	{
		MessageBoxA(0, (const char *)0xAC4BE4, (const char *)0xAC4C08, 0);
		lastError = hr != (long)0x887601C2;
		return false;
	}
	if (!(flags & 0x80000))
	{
		MessageBoxA(0, (const char *)0xAC4B48, (const char *)0xAC4C08, 0);
		return false;
	}
	if (provider)
	{
		IDirect3DDevice7 *dev;
		float w, h;
		Mat16 m;
		Mat16 view;
		s21c.Set(provider->Get3());
		s220.Set(provider->Get4());
		s224.Set(provider->Get5());
		s228.Set(provider->Get6());
		s230.Set(provider->Get7());
		dev = (IDirect3DDevice7 *)s224.p;
		dev->GetViewport(&vp);
		if (rt.p)
		{
			IUnk7 *old = rt.p;
			rt.p = 0;
			old->Release();
		}
		dev->GetRenderTarget((void **)&rt.p);
		vx0 = vp.x;
		vx1 = vp.x + vp.width;
		vy0 = vp.y;
		vy1 = vp.y + vp.height;
		w = (float)vp.width;
		h = (float)vp.height;
		dev = (IDirect3DDevice7 *)s224.p;
		view = kIdentity;
		m = kIdentity;
		dev->SetTransform(2, view.f);
		drv.MatrixMode(0);
		drv.LoadMatrix(kIdentity.f);
		m.f[0] = 2.0f / w;
		m.f[5] = -2.0f / h;
		m.f[10] = -1.0f;
		m.f[12] = -1.0f;
		m.f[13] = 1.0f;
		m.f[15] = 1.0f;
		drv.MatrixMode(1);
		drv.LoadMatrix(m.f);
		drv.MatrixMode(0);
		drv.Clear(0x7000);
		return true;
	}
	MessageBoxA(0, (const char *)0xAC4AF4, (const char *)0xAC4C08, 0);
	return false;
}
#pragma code_seg()
}
