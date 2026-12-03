// flags: o1
// The image codec front end (name inferred from the class id A2FFB5D3): a
// cIGZUnknown-style interface of load/save entry points taking a file or a
// path, an image surface and a rectangle, plus a cBase97564D sub-object at
// +4 (shared base of the director-created classes). It drives the two small
// Gimex wrapper classes of w8_img.cpp (clsids 2A316C02 and CA316C55).
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

struct GRect { int left, top, right, bottom; };

// a pixel surface
struct GSurfInfo { int format; int a; };

class cIGimexSurface : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11();
	virtual const GRect *GetRect();
	virtual void M13(); virtual void M14();
	virtual void GetInfo(GSurfInfo *info);
	virtual void M16();
	virtual void M17();
	virtual void M18();
	virtual void M19();
	virtual void M20();
	virtual void M21();
	virtual void M22();
	virtual void M23();
	virtual void M24();
	virtual void M25();
	virtual void M26();
	virtual void M27();
	virtual void M28();
	virtual void M29();
	virtual void M30();
	virtual void M31();
	virtual void M32();
	virtual void M33();
	virtual char *GetBits();
	virtual unsigned GetStride();
};

// a file (the original passes a cRZFile)
class cIGimexFile
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);
	virtual bool IsOpen();
	virtual bool Close();
};

class cRZFile : public cIGimexFile
{
public:
	cRZFile(const cIGZString &pathStr);
protected:
	uint8_t data[0x80 - 4];
};

// reference to the file being worked on (constructor at 0x0096E773 adds a reference)
struct cGimexFileRef
{
	cGimexFileRef(cIGimexFile *file);
	~cGimexFileRef() { p->Release(); }
	cIGimexFile *p;
};

// a directory-like object that can open files by name (vtable slot 21)
class cIGimexDir : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
	virtual void M15(); virtual void M16(); virtual void M17(); virtual void M18();
	virtual void M19(); virtual void M20();
	virtual bool OpenFile(const cIGZString &name, cIGimexFile **outFile, int mode);
};

// service with a file-open entry at slot 37
class cIGimexFileService : public cIGZUnknown
{
public:
	virtual void M03(); virtual void M04(); virtual void M05(); virtual void M06();
	virtual void M07(); virtual void M08(); virtual void M09(); virtual void M10();
	virtual void M11(); virtual void M12(); virtual void M13(); virtual void M14();
	virtual void M15(); virtual void M16(); virtual void M17(); virtual void M18();
	virtual void M19(); virtual void M20(); virtual void M21(); virtual void M22();
	virtual void M23(); virtual void M24(); virtual void M25(); virtual void M26();
	virtual void M27(); virtual void M28(); virtual void M29(); virtual void M30();
	virtual void M31(); virtual void M32(); virtual void M33(); virtual void M34();
	virtual void M35(); virtual void M36();
	virtual bool OpenFile(const cIGZString &name, cIGimexFile **outFile, int mode);
};

// service that can create surfaces (slot 3)
class cIGimexSurfaceService : public cIGZUnknown
{
public:
	virtual bool CreateSurface(cIGimexSurface **out);
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
protected:
	T *srv;
};

extern cIGimexFileService *gGimexFileService;         // 0x00B62594
extern cIGimexSurfaceService *gGimexSurfaceService;   // 0x00B62598

// the two Gimex wrapper classes (see w8_img.cpp)
class cClass2A316C02 : public cIGZUnknown
{
public:
	virtual bool InitFromCodec(cIGimexFile *x);
	virtual bool SetImage(cIGimexFile *img);
};
class cClassCA316C55 : public cIGZUnknown
{
public:
	virtual bool InitFromCodec(cIGimexFile *x);
	virtual bool SetImage(cIGimexFile *img);
};

// another codec-side object handed to Unknown10/11 (names inferred)
class cSurfSrc
{
public:
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual cIGimexSurface *GetSurface();   // slot 3
};
class cImgOther
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4();
	virtual unsigned GetType();             // slot 5
	char pad[0x18 - 4];
	cSurfSrc src;                           // +0x18 (embedded, has its own vtable)
	char pad2[0x24 - 0x18 - 4];
	unsigned f24, f28;
};
struct cImgOtherX : public cImgOther {};
// the shared base at +4
class cBase97564D : public cIGZUnknown
{
public:
	cBase97564D();   // 0x0097564D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual bool Unknown04(unsigned id, void *a, void *b, unsigned c, unsigned d);
	virtual void Unknown05();
	virtual void Unknown06();
	virtual ~cBase97564D();   // 0x00975428
	virtual void Unknown08();
	virtual bool Unknown09(unsigned id, void *a, void *b) = 0;
	virtual bool Unknown10(cImgOther *other, cIGimexFile *file) = 0;
	virtual bool Unknown11(cImgOther *other, cIGimexFile *file) = 0;
protected:
	uint8_t data[0x10 - 4];
};

// the codec interface (primary base, vtable 0x00ACE4B0 while constructing)
class cIGimexCodec : public cIGZUnknown
{
public:
	virtual bool M03(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M04(const cIGZString &name, cIGimexSurface **outSurf, unsigned c) = 0;
	virtual bool M05(const cIGZString &name, cIGimexSurface *surf, unsigned c) = 0;
	virtual bool M06(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M07(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e) = 0;
	virtual bool M08(const cIGZString &name, cIGimexSurface *surf, unsigned c) = 0;
	virtual bool M09(const cIGZString &name, cIGimexSurface *surf, const GRect *rect, unsigned d) = 0;
	virtual bool M10(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M11(const cIGZString &name, int kind, cIGimexSurface *surf, unsigned d) = 0;
	virtual bool M12(const cIGZString &name, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M13(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y) = 0;
	virtual bool M14(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d) = 0;
	virtual bool M15(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, unsigned e) = 0;
	virtual bool M16(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, const GRect *rect, unsigned f) = 0;
	virtual bool M17(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned d) = 0;
	virtual bool M18(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e) = 0;
};

class cClassA2FFB5D3 : public cIGimexCodec, public cBase97564D
{
public:
	cClassA2FFB5D3();
	virtual ~cClassA2FFB5D3() {}

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return ++refCount; }
	virtual uint32_t Release();
	virtual bool M03(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M04(const cIGZString &name, cIGimexSurface **outSurf, unsigned c);
	virtual bool M05(const cIGZString &name, cIGimexSurface *surf, unsigned c);
	virtual bool M06(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M07(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);
	virtual bool M08(const cIGZString &name, cIGimexSurface *surf, unsigned c);
	virtual bool M09(const cIGZString &name, cIGimexSurface *surf, const GRect *rect, unsigned d);
	virtual bool M10(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M11(const cIGZString &name, int kind, cIGimexSurface *surf, unsigned d);
	virtual bool M12(const cIGZString &name, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M13(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y);
	virtual bool M14(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d);
	virtual bool M15(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, unsigned e);
	virtual bool M16(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, const GRect *rect, unsigned f);
	virtual bool M17(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned d);
	virtual bool M18(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);

	virtual bool Unknown04(unsigned id, void *a, void *b, unsigned c, unsigned d);
	virtual bool Unknown09(unsigned id, void *a, void *b);
	virtual bool Unknown10(cImgOther *other, cIGimexFile *file);
	virtual bool Unknown11(cImgOther *other, cIGimexFile *file);

	cIGimexFileService *GetFileService();
	cIGimexSurfaceService *GetSurfaceService();
	bool CreateSurface(cIGimexSurface **out);
	bool LoadWith(cClass2A316C02 *p, int kind, cIGimexSurface *surf, unsigned y);
	bool SaveWith(cClassCA316C55 *p, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e);

protected:
	uint32_t refCount;     // +0x14
	uint32_t field18;      // +0x18
	bool field1C;          // +0x1C
	std::vector<char> bufA;   // +0x20
	std::vector<char> bufB;   // +0x2C
};

struct sIntPair { int a, b; sIntPair(unsigned v); };   // 0x0044A490
class cX38
{
public:
	cX38(int a, int b);    // 0x009780DC
	virtual bool Run(void *a, void *b);
	char body[0x34];
};

#pragma code_seg(".text$0090B2F6")
bool cClassA2FFB5D3::Unknown09(unsigned id, void *a, void *b)
{
	if (id == 0x856DDBAC)
	{
		unsigned f = field18;
		return Unknown04(id, a, b, f, 0);
	}
	return false;
}

#pragma code_seg(".text$0090B9E7")
bool cClassA2FFB5D3::Unknown04(unsigned id, void *a, void *b, unsigned c, unsigned d)
{
	if (id == 0x856DDBAC)
	{
		sIntPair p(c & 0xffff);
		cX38 *o = new cX38(p.a, p.b);
		return o->Run(a, b);
	}
	return false;
}

#pragma code_seg(".text$0090B31E")
bool cClassA2FFB5D3::Unknown10(cImgOther *other, cIGimexFile *file)
{
	bool result = false;
	if (other->GetType() == 0x856DDBAC)
	{
		cIGimexSurface *s = other->src.GetSurface();
		if (s)
		{
			struct sPr { unsigned a, b; };
			sPr q = *(sPr *)&other->f24;
			result = M13(file, 0x32, s, q.a);
			s->Release();
		}
	}
	return result;
}

#pragma code_seg(".text$0090B378")
bool cClassA2FFB5D3::Unknown11(cImgOther *other, cIGimexFile *file)
{
	bool result = false;
	if (other->GetType() == 0x856DDBAC)
	{
		cIGimexSurface *s = other->src.GetSurface();
		if (s)
		{
			result = M17(file, 4, s, 0x64);
			s->Release();
		}
	}
	return result;
}

#pragma code_seg(".text$0090B15E")
bool cClassA2FFB5D3::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
		*outPtr = this;
		AddRef();
		return true;
	case 0x02FFBB60:
		*outPtr = this;
		AddRef();
		return true;
	default:
		return cBase97564D::QueryInterface(iid, outPtr);
	}
}
#pragma code_seg()
