// flags: o1
// cGZWinGenTitleBar::Init (Mac name): loads the 3-state title bar button image and
// slices it into the three button sprites at +0x110 / +0x118 / +0x114.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

void RZSTLFree(void *);   // 0x0090CF63

class IQI
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

// the image the buttons are cut from
class cIGZImage : public IQI
{
public:
	virtual bool Create(int bitsX, int bitsY, int width, int height);   // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(int mode);          // +0x18
	virtual void Unlock(int mode);        // +0x1c
	virtual void vfn_0x20();
	virtual int GetWidth();               // +0x24
	virtual uint32_t GetHeight();         // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void Fill(int colour, int flags);   // +0x48
};

// the service behind cImageSourcePtr
class cIGZImageSource : public IQI
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void *GetResource(uint32_t id);       // +0x14
	virtual void vfn_0x18();
	virtual cIGZImage *GetImage(uint32_t id);     // +0x1c
};

struct cPixelFormat { int type, depth; };
class cIGZImageFactory : public IQI
{
public:
	virtual void CreateImage(cIGZImage **out);    // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cPixelFormat *GetDefaultFormat(cPixelFormat *format);   // +0x24, returns its argument
};

struct cImageSourcePtr { cIGZImageSource *p; cImageSourcePtr(); ~cImageSourcePtr(); };   // 0x007B2480 / 0x007B24B0
struct cImageFactoryPtr { cIGZImageFactory *p; cImageFactoryPtr(); ~cImageFactoryPtr(); };       // 0x00449560 / 0x004495C0

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q)   // 0x005447B0
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// codegen-only: __forceinline (tested plain: cl leaves calls); the binary expands it at all three uses
	__forceinline T **AsPPObj()   // releases the current object first
	{
		if (p)
		{
			p->Release();
			p = 0;
		}
		return &p;
	}

	T *p;
};

// TODO(layout): 0x14-byte string-like local (ctor 0x00578390), never used
struct cStringLocal
{
	void *vt;
	char *buf;
	int pad_0x8[3];
	cStringLocal();
	~cStringLocal() { if (buf) RZSTLFree(buf); }
};


struct cGZWinFlags
{
	uint32_t b0 : 1;
	uint32_t b1 : 1;
	uint32_t b2 : 1;
	uint32_t pad3 : 5;
	uint32_t b8 : 1;
	uint32_t b9 : 1;
	uint32_t b10 : 1;
};

struct cRect
{
	int left, top, right, bottom;
	cRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};


// the window behind a button sprite
struct cSpriteWinState
{
	virtual void vfn_0x000(); virtual void vfn_0x004(); virtual void vfn_0x008(); virtual void vfn_0x00c();
	virtual void vfn_0x010(); virtual void vfn_0x014(); virtual void vfn_0x018(); virtual void vfn_0x01c();
	virtual void vfn_0x020(); virtual void vfn_0x024(); virtual void vfn_0x028(); virtual void vfn_0x02c();
	virtual void vfn_0x030(); virtual void vfn_0x034(); virtual void vfn_0x038(); virtual void vfn_0x03c();
	virtual void vfn_0x040(); virtual void vfn_0x044(); virtual void vfn_0x048(); virtual void vfn_0x04c();
	virtual void vfn_0x050(); virtual void vfn_0x054(); virtual void vfn_0x058(); virtual void vfn_0x05c();
	virtual void vfn_0x060(); virtual void vfn_0x064(); virtual void vfn_0x068(); virtual void vfn_0x06c();
	virtual void vfn_0x070(); virtual void vfn_0x074(); virtual void vfn_0x078(); virtual void vfn_0x07c();
	virtual void vfn_0x080(); virtual void vfn_0x084(); virtual void vfn_0x088(); virtual void vfn_0x08c();
	virtual void vfn_0x090(); virtual void vfn_0x094(); virtual void vfn_0x098(); virtual void vfn_0x09c();
	virtual void vfn_0x0a0(); virtual void vfn_0x0a4(); virtual void vfn_0x0a8(); virtual void vfn_0x0ac();
	virtual void vfn_0x0b0(); virtual void vfn_0x0b4(); virtual void vfn_0x0b8(); virtual void vfn_0x0bc();
	virtual void vfn_0x0c0(); virtual void vfn_0x0c4(); virtual void vfn_0x0c8(); virtual void vfn_0x0cc();
	virtual void vfn_0x0d0(); virtual void vfn_0x0d4(); virtual void vfn_0x0d8(); virtual void vfn_0x0dc();
	virtual void vfn_0x0e0(); virtual void vfn_0x0e4(); virtual void vfn_0x0e8(); virtual void vfn_0x0ec();
	virtual void vfn_0x0f0(); virtual void vfn_0x0f4(); virtual void vfn_0x0f8(); virtual void vfn_0x0fc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void SetStateImage(int state, bool on);   // +0x110
};

class cIGZSprite : public IQI
{
public:
	virtual cSpriteWinState *GetWin();   // +0x0c
};

class cGZWinGenTitleBar
{
public:
	bool Init();
	bool IsInitialized();                           // 0x0099BC31
	bool SetDrawService(void *svc);                 // 0x00998EDC
	bool MakeSprite(uint32_t id, cIGZImage *img, cRect *rc, cIGZSprite **out);   // 0x0099A70F
	bool BaseInit();                                // 0x0099C2C3

	char pad_0x0[0xf4];
	cGZWinFlags flags;          // +0xF4
	char pad_0xf8[0x110 - 0xf8];
	cRZAutoRefCount<cIGZSprite> button0;               // +0x110
	cRZAutoRefCount<cIGZSprite> button2;               // +0x114
	cRZAutoRefCount<cIGZSprite> button1;               // +0x118
};



#pragma code_seg(".text$0099AC7E")
bool cGZWinGenTitleBar::Init()
{
	if (!IsInitialized())
	{
		cImageSourcePtr source;
		if (source.p)
		{
			cIGZImageSource *images = source.p;
			void *drawService = images->GetResource(0xe2b14587);
			if (!drawService)
				drawService = images->GetResource(0x68963c4c);
			SetDrawService(drawService);
			cRZAutoRefCount<cIGZImage> image;
			image = images->GetImage(0xe2b14589);
			if (!image)
			{
				cImageFactoryPtr factory;
				cIGZImage *created;
				factory.p->CreateImage(&created);
				image = created;
				created->Release();
				bool ready = false;
				if (image)
				{
					cPixelFormat format;
					const cPixelFormat *result = factory.p->GetDefaultFormat(&format);
					if (image->Create(0x40, 0x40, result->type, result->depth) && image->Lock(0x8001))
					{
						image->Fill(-1, 0);
						image->Unlock(0x8001);
						ready = true;
					}
				}
				if (!ready)
					return false;
			}
			cStringLocal unused;
			int step = image->GetHeight() >> 2;
			cRect area(0, 0, image->GetWidth(), step);
			if (!MakeSprite(0x42b7c353, image, &area, button0.AsPPObj()))
				return false;
			button0->GetWin()->SetStateImage(1, flags.b0);
			button0->GetWin()->SetStateImage(2, !flags.b8);
			area.top += step;
			area.bottom += step;
			if (!MakeSprite(0x42b7c355, image, &area, button1.AsPPObj()))
				return false;
			button1->GetWin()->SetStateImage(1, flags.b2);
			button1->GetWin()->SetStateImage(2, !flags.b10);
			area.top += step;
			area.bottom += step;
			if (!MakeSprite(0x42b7c354, image, &area, button2.AsPPObj()))
				return false;
			button2->GetWin()->SetStateImage(1, flags.b1);
			button2->GetWin()->SetStateImage(2, !flags.b9);
			BaseInit();
			return true;
		}
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
