#include "gzcom.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	~cRZAutoRefCount() { if (object) object->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)                     // 0x0054DB10; its body has to be visible: the buffer pointer stays in edi across the calls
	{
		if (&other != this)
			*this = other.object;
		return *this;
	}
	cRZAutoRefCount &operator=(T *added)
	{
		if (added != object)
		{
			T *old = object;
			if (added)
				added->AddRef();
			object = added;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return object; }
	operator T *() const { return object; }
	T **AsPtr() { return &object; }

private:
	T *object;
};

class cIGZString;
struct cGZBufferFormat
{
	int type, bitsPerPixel;
	cGZBufferFormat(int t, int bits) : type(t), bitsPerPixel(bits) {}
	cGZBufferFormat(const cGZBufferFormat &src) : type(src.type), bitsPerPixel(src.bitsPerPixel) {}  // the argument is copied into the call area member by member
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGZBufferFormat format);            // +0x0c
	SLOT4(0x1) SLOT(0x20)
	virtual uint32_t Width();                                                    // +0x24
	virtual uint32_t Height();                                                   // +0x28
};
class cIGZGraphicSystem : public cIGZUnknown // interface 0x0073283c
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);                              // +0x0c
};
class cIGZFramework : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **service); // +0x14
};
cIGZFramework *RZGetFramework();                                                     // 0x008793EC
template <class T, uint32_t iid, uint32_t srvid> class cRZSysServPtr
{
public:
	cRZSysServPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&service);
	}
	~cRZSysServPtr();                                                            // 0x004495C0
	T *operator->() const { return service; }

private:
	T *service;
};
typedef cRZSysServPtr<cIGZGraphicSystem, 0x0073283c, 0xc416025c> cGraphicSystemServicePtr;

bool Resample(cIGZBuffer *target, cIGZBuffer *source);                         // 0x007C1500

class cGZWin                               // 0xd8 bytes
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT(0xa0)
	virtual int GetW();                                                          // +0xa4
	virtual int GetH();                                                          // +0xa8
	char pad_0x04[0xd4];
};
class cIGZWinBMP                           // at +0xd8
{
public:
	SLOT4(0x0)
	virtual void SetBMP(cIGZBuffer *buffer);                                     // +0x10
};
class cGZWinBMP : public cGZWin, public cIGZWinBMP                                   // 0xfc bytes
{
public:
	char pad_0xdc[0x20];
};
class cIGZWinBMPView                       // at +0xfc
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual void SetBMP(cIGZBuffer *buffer);                                     // +0x2c
	virtual bool SetBMPFromFile(const cIGZString &path);                         // +0x30
};
class cWinBMPView : public cGZWinBMP, public cIGZWinBMPView
{
public:
	virtual void SetBMP(cIGZBuffer *buffer);                                     // 0x007C0B50
	virtual bool SetBMPFromFile(const cIGZString &path);
	bool field_0x100, field_0x101;
	bool fitToWindow;                  // +0x102
};
class cIGZGimexFactory : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual bool LoadFromFile(const cIGZString &path, cIGZBuffer **buffer, int format);  // +0x10
};
extern cIGZGimexFactory *gGimexFactory;                                              // 0x00B4E1DC
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);
};
cIGZCOM *GZCOM();                                                                    // 0x0090DDF1
// 0x007BFD60, the only caller is below; its body has to be visible for the same reason
inline bool LoadBufferFromFile(cIGZBuffer **buffer, const cIGZString &path)
{
	if (buffer)
	{
		*buffer = 0;
		cIGZBuffer *loaded = 0;
		if (!gGimexFactory)
			GZCOM()->GetClassObject(0xa2ffb5d3, 0x2ffbb60, (void **)&gGimexFactory);
		if (gGimexFactory && gGimexFactory->LoadFromFile(path, &loaded, 9))
		{
			*buffer = loaded;
			return loaded != 0;
		}
	}
	return false;
}
#pragma code_seg(".text$007C1670")
bool cWinBMPView::SetBMPFromFile(const cIGZString &path)
{
	cRZAutoRefCount<cIGZBuffer> buffer;
	if (LoadBufferFromFile(buffer.AsPtr(), path))
	{
		if (fitToWindow)
		{
			float bufferWidth = (float)buffer->Width();
			float windowWidth = (float)GetW();
			float bufferHeight = (float)buffer->Height();
			float windowHeight = (float)GetH();
			cRZAutoRefCount<cIGZBuffer> scaled;
			float scaleX = windowWidth / bufferWidth;
			float scaleY = windowHeight / bufferHeight;
			if (scaleX < 1.0f || scaleY < 1.0f)
			{
				// The temporary service pointer in this condition is what leaves the zero store to [esp+0x20] at the
				// start of the function: its construction flag, which is never read.
				if (cGraphicSystemServicePtr()->CreateBuffer(scaled.AsPtr())
					&& scaled->Init((int)windowWidth, (int)windowHeight, cGZBufferFormat(9, 32)))
				{
					Resample(scaled, buffer);
					buffer = scaled;
				}
			}
		}
		SetBMP(buffer);
		return true;
	}
	SetBMP(0);
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
