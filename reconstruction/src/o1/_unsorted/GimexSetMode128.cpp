// flags: o1
// Two small COM classes of the image codec block (names inferred from their
// class ids): cClass2A316C02 (clsid 2A316C02, interface CA316BEB) and
// cClassCA316C55 (clsid CA316C55, interface 2A316C43). Each wraps a handle of
// the bundled Gimex image library (calls into 0x00A054xx-0x00A055xx) and
// serialises access through a global critical section (0x00B625A4).
#include <new>
#include <string>
#include "cIGZString.h"
#include "gzcom.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

// the image object held by the classes
class cIGimexImage : public cIGZUnknown
{
public:
	virtual void Set03(cIGZUnknown *x);
	virtual bool IsReady();
	virtual unsigned Get05();
	virtual void M06(); virtual void M07(); virtual void M08(); virtual void M09();
	virtual void M10(); virtual void M11(); virtual void M12(); virtual void M13();
	virtual void M14(); virtual void M15(); virtual void M16(); virtual void M17();
	virtual void M18(); virtual void M19(); virtual void M20(); virtual void M21();
	virtual void M22(); virtual void M23(); virtual cIGZString *GetName(); virtual void M25();
	virtual void M26(); virtual void M27(); virtual void M28();
	virtual void GetInfo(unsigned *flags, unsigned *a, unsigned *b);
};

class cIGimexLoader : public cIGZUnknown
{
public:
	virtual void Load(cIGZUnknown *x);
	virtual void M04();
	virtual cIGimexImage *GetImage();
};

// cRZCriticalSection Lock/Unlock on the global lock, called directly
struct cGimexLock
{
	uint32_t Enter();   // 0x00930B35
	uint32_t Leave();   // 0x00930B6D
};
extern cGimexLock GIMEX_LOCK;   // 0x00B625A4

// Gimex library entry points (stdcall)
void *__stdcall GimexOpen(void **slot, cIGimexImage *img, int a, int b);   // 0x00A05440
void __stdcall GimexSelect(void *handle);                                  // 0x00A05580
bool __stdcall GimexClose(void *aux);                                      // 0x00A054F0
unsigned __stdcall GimexQuery(void *aux, unsigned x);                      // 0x00A054A0
bool __stdcall GimexCall3(void *aux, unsigned a, unsigned b, unsigned c);  // 0x00A054C0
unsigned char __stdcall GimexOpenInner(void **h, cIGimexImage *img, int z, unsigned x);  // 0x00A05470
bool __stdcall GimexCloseH(void *h);                                       // 0x00A05520
bool __stdcall GimexCall3H(void *h, unsigned a, unsigned b, unsigned c);   // 0x00A05550
void *__stdcall GimexAttach(unsigned x, int z);                            // 0x00A055B0

bool __stdcall Gimex_Free(void *p);   // 0x0090CD4A

class cClass2A316C02 : public cIGZUnknown
{
public:
	cClass2A316C02();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InitFromCodec(cIGZUnknown *x);
	virtual bool SetImage(cIGimexImage *img);
	virtual bool Attach(unsigned a, unsigned b);
	virtual bool SetMode(int mode, unsigned x);
	virtual unsigned Query(unsigned x);
	virtual bool Call3(unsigned a, unsigned b, unsigned c);
	virtual bool FreeBuffer(void *p);
	virtual bool Close();
	virtual ~cClass2A316C02() {}
	virtual void Destroy();

	bool OpenInner(void **out);

protected:
	cIGimexImage *image;   // +0x04
	bool opened;           // +0x08
	void *handle;          // +0x0C
	void *aux;             // +0x10
	uint32_t refCount;     // +0x14
};

class cClassCA316C55 : public cIGZUnknown
{
public:
	cClassCA316C55();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool InitFromCodec(cIGZUnknown *x);
	virtual bool SetImage(cIGimexImage *img);
	virtual bool Attach(unsigned a, unsigned b);
	virtual bool SetMode(int mode, unsigned x);
	virtual bool Call3(unsigned a, unsigned b, unsigned c);
	virtual bool Close();
	virtual ~cClassCA316C55() {}
	virtual void Destroy();

	bool OpenInner(unsigned x);

protected:
	cIGimexImage *image;   // +0x04
	bool opened;           // +0x08
	void *aux2;            // +0x0C
	void *handle;          // +0x10
	uint32_t refCount;     // +0x14
};

// ---- cClass2A316C02 ----
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}


	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	const cRZString &GetExtension();       // 0x0091C31F
protected:
	cRZString drive, directory, name, extension, full;
};

unsigned __stdcall GimexCurrent();            // 0x00A055A0
int __stdcall GimexScore(cIGimexImage *img);  // 0x00A05420

#pragma code_seg(".text$0090CB00")
bool cClassCA316C55::SetMode(int mode, unsigned x)
{
	if (opened || !image)
		return false;
	if (mode == 0x34 || mode == 0x32 || mode == 0x33)
	{
		bool found = false;
		if (mode == 0x33 || mode == 0x34)
		{
			cRZString name(*image->GetName());
			if (!name.empty())
			{
				cRZPathParts parts(name);
				GIMEX_LOCK.Enter();
				if (GimexAttach((unsigned)parts.GetExtension().c_str(), 0))
				{
					found = true;
					handle = (void *)GimexCurrent();
				}
				GIMEX_LOCK.Leave();
			}
		}
		if (!found)
			return false;
	}
	else
		handle = (void *)mode;
	GIMEX_LOCK.Enter();
	GimexSelect(handle);
	bool r = OpenInner(x);
	GIMEX_LOCK.Leave();
	return r;
}

#pragma code_seg(".text$0090CBF3")
bool cClass2A316C02::SetMode(int mode, unsigned x)
{
	if (opened || !image)
		return false;
	if (mode == 0x34 || mode == 0x32 || mode == 0x33)
	{
		bool found = false;
		if (mode == 0x33 || mode == 0x34)
		{
			cRZString name(*image->GetName());
			if (!name.empty())
			{
				cRZPathParts parts(name);
				GIMEX_LOCK.Enter();
				if (GimexAttach((unsigned)parts.GetExtension().c_str(), 0))
				{
					found = true;
					handle = (void *)GimexCurrent();
				}
				GIMEX_LOCK.Leave();
			}
		}
		if (!found)
		{
			if (mode == 0x32 || mode == 0x34)
			{
				int bestScore = 0, best = 0;
				for (int i = 1; i < 0x32; i++)
				{
					GIMEX_LOCK.Enter();
					GimexSelect((void *)i);
					int s = GimexScore(image);
					GIMEX_LOCK.Leave();
					if (s > bestScore)
					{
						bestScore = s;
						best = i;
					}
				}
				if (!best)
					return false;
				handle = (void *)best;
			}
			else
				return false;
		}
	}
	else
		handle = (void *)mode;
	GIMEX_LOCK.Enter();
	GimexSelect(handle);
	bool r = OpenInner((void **)x);
	GIMEX_LOCK.Leave();
	return r;
}
#pragma code_seg()
