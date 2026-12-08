// (default flags, /O2)
// NM 009916E0 cGfxSys::cGfxSys: orig 111 B, ours 118 B, 26 diff lines
// NM 00991750 cGfxSys::~cGfxSys (scalar deleting): orig 85 B, ours 64 B, 13 diff lines
// NM 00991440 cGfxSys::CreateTextures: orig 380 B, ours 364 B, 22 diff lines
// NM 00990FF0 cGfxSys::UploadTextures: orig 960 B, ours 952 B, 20 diff lines
// cGfxSys: the graphics system object (vtables 0x00ADB2E0 +0, 0x00ADB2C8 +4, 0x00ADB2B4 +8; name inferred).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
void __cdecl RZSTLFree(void *p);   // 0x0090CF63

class IGfxA
{
public:
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
	virtual void Reinit(uint32_t arg);   // +0x14
	virtual void Prepare();   // +0x18
	virtual bool IsReady();   // +0x1C
};
class IGfxA2 : public IGfxA {};
class IGfxB { public: virtual void b0(); };
class cGfxBaseG : public IGfxA, public IGfxB {};

class cBase8G
{
public:
	cBase8G();    // 0x0090D957
	~cBase8G();   // 0x0090D964
	virtual void c0();
	uint32_t pad[1];
};

struct sVec32
{
	uint32_t *p, *e, *c;
	void Resize(uint32_t n, const uint32_t *fill);   // 0x006BDF10
	~sVec32() { if (p) RZSTLFree(p); }
};
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
struct cUnkG { virtual bool QI(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct sRectG { int l, t, r, b; };
struct cDispG : Fill<0x30 / 4>
{
	virtual sRectG *GetRect() = 0;     // +0x30
	virtual void s34() = 0; virtual void s38() = 0;
	virtual uint32_t *GetFormat(void *tmp) = 0;   // +0x3C
	virtual void s40() = 0;
	virtual uint32_t GetBytesPP() = 0;            // +0x44
	virtual void s48() = 0; virtual void s4c() = 0; virtual void s50() = 0; virtual void s54() = 0;
	virtual void s58() = 0; virtual void s5c() = 0;
	virtual bool IsTiled() = 0;                   // +0x60
	virtual void s64() = 0;
	virtual void Query68(uint32_t *out) = 0;      // +0x68
	virtual void s6c() = 0; virtual void s70() = 0; virtual void s74() = 0; virtual void s78() = 0;
	virtual void s7c() = 0; virtual void s80() = 0; virtual void s84() = 0;
	virtual uint8_t *GetBits() = 0;               // +0x88
	virtual int GetPitch() = 0;                   // +0x8C
	virtual uint32_t Finish() = 0;                // +0x90
};
struct cTexSvc : cUnkG, Fill<1>
{
};
struct cTexSvcG;
struct cTexSvcQ : cUnkG
{
	virtual cTexSvcG *GetMgr() = 0;   // +0x0C
};
struct cTexMgr0 : cUnkG { virtual void m3() = 0; };
template<int N, class B> struct FillOn : FillOn<N - 1, B> { virtual void f(Idx<N>) = 0; };
template<class B> struct FillOn<0, B> : B {};
struct cTexSvcG : FillOn<56, cTexMgr0>
{
	virtual uint32_t CreateTex(uint32_t mode, uint32_t w, uint32_t h, uint32_t a, uint32_t b) = 0;   // +0xF0
	virtual void Upload(uint32_t tex, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, const void *src) = 0;   // +0xF4
};
struct cGfxCore { virtual bool QI(uint32_t iid, void **out) = 0; };
cGfxCore *GetGfxCore();   // 0x00913C1A
struct sTile { int x, y, dx, dy, w, h; };   // 0x18 bytes: source x,y, destination x,y, size
struct sCell { sTile *begin; sTile *end; uint32_t pad8; uint32_t w; uint32_t h; };
struct sVec8G { uint8_t *b, *e, *c; sVec8G(uint32_t n); ~sVec8G() { if (b) RZSTLFree(b); } };   // 0x00608EC0
void __cdecl Blit16a(void *dst, int dstPitch, const void *src, int srcPitch, uint32_t w, uint32_t h, uint32_t a);   // 0x008D0820
void __cdecl Blit16b(void *dst, int dstPitch, const void *src, int srcPitch, uint32_t w, uint32_t h, uint32_t a);   // 0x008D0860
void __cdecl Blit32(void *dst, int dstPitch, const void *src, int srcPitch, uint32_t w, uint32_t h, uint32_t a);    // 0x008D08A0
struct sSizeG { int w, h; };

struct tVec24
{
	uint32_t d[10];
	void Setup(sSizeG *size, int a, int b, int c);   // 0x00A6CF00
	uint32_t Count();                                // 0x00A6CBC0
	sCell *At(uint32_t i);                           // 0x00A6CD10
	~tVec24();            // 0x00991600
	void Init(int a);     // 0x00990F20
};

class cGfxSys : public cGfxBaseG, public cBase8G
{
public:
	cGfxSys();
	virtual ~cGfxSys();
	void Shutdown();   // 0x00990E40
	static void operator delete(void *p);   // 0x005E5620
	cDispG *disp;     // +0x10
	sVec32 buf14;     // +0x14
	uint32_t f20;
	bool CreateTextures(uint32_t arg);
	bool UploadTextures(uint32_t arg);
	tVec24 vec24;     // +0x24
	uint32_t pad4c[4];
	char flag5c;      // +0x5C
	uint32_t f60;
	uint32_t f64;
};

#pragma code_seg(".text$00990FF0")
bool cGfxSys::UploadTextures(uint32_t arg)
{
    f64 = arg;
    if (buf14.p == buf14.e)
    {
        Reinit(arg);
    }
    if (IsReady())
    {
        cTexSvcQ *ref = 0;
        char tmp[8];
        uint32_t fmt = *disp->GetFormat(tmp);
        uint32_t glType, glUnit;
        switch (fmt)
        {
            case 4:
            glType = 0xa;
            glUnit = 3;
            break;
            glType = 0xa;
            glUnit = 3;
            break;
            case 6:
            case 7:
            glType = 0xd;
            glUnit = 3;
            case 9:
            break;
            glType = 1;
            glUnit = 3;
            break;
        }
        uint8_t *bits = disp->GetBits();
        int pitch = disp->GetPitch();
        uint32_t bpp = disp->GetBytesPP();
        bool r_37 = true;
        if (GetGfxCore()->QI(0xc47b747c, (void **)&ref))
        {
            cTexSvcG *mgr = ref->GetMgr();
            if (disp->IsTiled())
            {
                uint32_t n = vec24.Count();
                uint32_t total = 0;
                disp->Query68(&total);
                uint32_t most = 0;
                for (uint32_t i = 0; (int)i < (int)n; i++)
                {
                    sCell *c = vec24.At(i);
                    uint32_t sz = c->w * c->h;
                    if (!(sz < most))
                    {
                        most = sz;
                    }
                }
                sVec8G scratch(most * bpp);
                for (uint32_t i = 0; (int)i < (int)n; i++)
                {
                    sCell *c = vec24.At(i);
                    for (sTile *t = c->begin; t != c->end; t++)
                    {
                        uint8_t *src = bits + t->x * bpp + t->y * pitch;
                        uint8_t *dst = scratch.b;
                        switch (fmt)
                        {
                            case 4:
                            Blit16a(dst + (t->h * c->w + t->dx) * 2, c->w * 2, src, pitch, t->w, t->h, total);
                            break;
                            case 6:
                            Blit16a(dst + (t->h * c->w + t->dx) * 2, c->w * 2, src, pitch, t->w, t->h, total);
                            break;
                            case 9:
                            case 7:
                            uint32_t c_270 = t->h;
                            Blit16b(dst + (c_270 * c->w + t->dx) * 2, c->w * 2, src, pitch, t->w, c_270, total);
                            break;
                            Blit32(dst + (t->h * c->w + t->dx) * 4, c->w * 4, src, pitch, t->w, t->h, total);
                            break;
                        }
                    }
                    mgr->Upload(buf14.p[i], 0, 0, 0, c->w, c->h, glType, glUnit, scratch.b);
                }
            }
            else
            {
                uint32_t n = vec24.Count();
                for (uint32_t i = 0; (int)i < (int)n; i++)
                {
                    sCell *c = vec24.At(i);
                    for (sTile *t = c->begin; t != c->end; t++)
                    {
                        mgr->Upload(buf14.p[i], t->dx, t->dy, t->w, t->h, glType, glUnit, t->w, bits + t->x * bpp + t->y * pitch);
                    }
                }
            }
            flag5c = 0;
            f60 = disp->Finish();
            ref->Release();
            r_37 = true;
        }
        return r_37;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
