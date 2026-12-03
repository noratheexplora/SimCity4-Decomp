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

// the shared base at +4
class cBase97564D : public cIGZUnknown
{
public:
	cBase97564D();   // 0x0097564D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
	virtual void Unknown06();
	virtual ~cBase97564D();   // 0x00975428
	virtual void Unknown08();
	virtual void Unknown09() = 0;
	virtual void Unknown10() = 0;
	virtual void Unknown11() = 0;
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

	virtual void Unknown04();
	virtual void Unknown09();
	virtual void Unknown10();
	virtual void Unknown11();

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

#pragma code_seg(".text$0090B187")
uint32_t cClassA2FFB5D3::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0090B1A1")
bool cClassA2FFB5D3::M08(const cIGZString &name, cIGimexSurface *surf, unsigned c)
{
	GRect rect = *surf->GetRect();
	return M09(name, surf, &rect, c);
}

#pragma code_seg(".text$0090B1D8")
bool cClassA2FFB5D3::M09(const cIGZString &name, cIGimexSurface *surf, const GRect *rect, unsigned d)
{
	cRZFile *f = new cRZFile(name);
	bool ok = false;
	f->AddRef();
	if (f->Open(2, 1, 1))
	{
		ok = M07(f, 0x33, surf, rect, d);
		f->Close();
	}
	f->Release();
	return ok;
}

#pragma code_seg(".text$0090B245")
bool cClassA2FFB5D3::M06(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y)
{
	GRect rect = *surf->GetRect();
	return M07(file, kind, surf, &rect, y);
}

#pragma code_seg(".text$0090B27F")
bool cClassA2FFB5D3::M15(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, unsigned e)
{
	GRect rect = *surf->GetRect();
	return M16(name, dir, kind, surf, &rect, e);
}

#pragma code_seg(".text$0090B2BC")
bool cClassA2FFB5D3::M17(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned d)
{
	GRect rect = *surf->GetRect();
	return M18(file, kind, surf, &rect, d);
}

// source image as the codec reads it: rows of bytes, a palette at +0x28
struct GImage
{
	int pad[4];
	int rowBytes;      // +0x10
	int rows;          // +0x14
	int bitCount;      // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

#pragma code_seg(".text$0090B448")
bool __stdcall GimexCopyRows(const GImage *img, const char *src, cIGimexSurface *surf)
{
	int rowBytes = img->rowBytes;
	int rows = img->rows;
	int stride = surf->GetStride();
	const char *s = src;
	char *dst = surf->GetBits();
	for (int y = 0; y < rows; y++)
	{
		memcpy(dst, s, rowBytes);
		s += rowBytes;
		dst += stride;
	}
	return true;
}

#pragma code_seg(".text$0090B69C")
cIGimexFileService *cClassA2FFB5D3::GetFileService()
{
	if (!gGimexFileService)
	{
		cRZSysServPtrGame<cIGimexFileService, 0x656B8EFC, 0x056B906E> service;
		if (service)
			gGimexFileService = service;
	}
	return gGimexFileService;
}

#pragma code_seg(".text$0090B6CC")
cIGimexSurfaceService *cClassA2FFB5D3::GetSurfaceService()
{
	if (!gGimexSurfaceService)
	{
		cRZSysServPtrGame<cIGimexSurfaceService, 0x0073283C, 0xC416025C> service;
		if (service)
			gGimexSurfaceService = service;
	}
	return gGimexSurfaceService;
}

#pragma code_seg(".text$0090B6FC")
bool cClassA2FFB5D3::CreateSurface(cIGimexSurface **out)
{
	if (!GZCOM()->GetClassObject(0xC470D325, 0x20732180, (void **)out))
		return GetSurfaceService()->CreateSurface(out);
	return true;
}

#pragma code_seg(".text$0090B7AC")
bool cClassA2FFB5D3::M04(const cIGZString &name, cIGimexSurface **outSurf, unsigned c)
{
	bool ok = false;
	if (CreateSurface(outSurf))
	{
		ok = M05(name, *outSurf, c);
		if (!ok)
		{
			(*outSurf)->Release();
			*outSurf = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$0090B7EA")
bool cClassA2FFB5D3::M10(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d)
{
	bool ok = false;
	if (CreateSurface(outSurf))
	{
		ok = M03(file, kind, *outSurf, d);
		if (!ok)
		{
			(*outSurf)->Release();
			*outSurf = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$0090B82C")
bool cClassA2FFB5D3::M12(const cIGZString &name, int kind, cIGimexSurface **outSurf, unsigned d)
{
	cIGimexFile *f;
	bool ok = GetFileService()->OpenFile(name, &f, 0);
	if (ok)
	{
		cIGimexFile *s = 0;
		if (f->QueryInterface(0xC56B8F08, (void **)&s))
		{
			ok = M14(s, kind, outSurf, d);
			s->Release();
		}
		f->Close();
		f->Release();
	}
	return ok;
}

#pragma code_seg(".text$0090B89F")
bool cClassA2FFB5D3::M11(const cIGZString &name, int kind, cIGimexSurface *surf, unsigned d)
{
	cIGimexFile *f;
	bool ok = GetFileService()->OpenFile(name, &f, 0);
	if (ok)
	{
		cIGimexFile *s = 0;
		if (f->QueryInterface(0xC56B8F08, (void **)&s))
		{
			ok = M13(s, kind, surf, d);
			s->Release();
		}
		f->Close();
		f->Release();
	}
	return ok;
}

#pragma code_seg(".text$0090B912")
bool cClassA2FFB5D3::M14(cIGimexFile *file, int kind, cIGimexSurface **outSurf, unsigned d)
{
	bool ok = false;
	if (CreateSurface(outSurf))
	{
		ok = M13(file, kind, *outSurf, d);
		if (!ok)
		{
			(*outSurf)->Release();
			*outSurf = 0;
		}
	}
	return ok;
}

#pragma code_seg(".text$0090B954")
bool cClassA2FFB5D3::M16(const cIGZString &name, cIGimexDir *dir, int kind, cIGimexSurface *surf, const GRect *rect, unsigned f)
{
	cIGimexFile *file = 0;
	bool ok;
	if (dir)
		ok = dir->OpenFile(name, &file, 2);
	else
		ok = GetFileService()->OpenFile(name, &file, 1);
	if (ok)
	{
		cIGimexFile *s = 0;
		if (file->QueryInterface(0xC56B8F08, (void **)&s))
		{
			ok = M18(s, kind, surf, rect, f);
			s->Release();
		}
		file->Close();
		file->Release();
	}
	return ok;
}

#pragma code_seg(".text$0090BC54")
cClassA2FFB5D3::cClassA2FFB5D3() : refCount(0), field18(1), field1C(true)
{
}

#pragma code_seg(".text$0090BE8E")
bool cClassA2FFB5D3::M07(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e)
{
	cClassCA316C55 *p = 0;
	if (GZCOM()->GetClassObject(0xCA316C55, 0x2A316C43, (void **)&p) && p->SetImage(file))
		return SaveWith(p, kind, surf, rect, e);
	return false;
}

#pragma code_seg(".text$0090BEE5")
bool cClassA2FFB5D3::M18(cIGimexFile *file, int kind, cIGimexSurface *surf, const GRect *rect, unsigned e)
{
	cClassCA316C55 *p = 0;
	if (GZCOM()->GetClassObject(0xCA316C55, 0x2A316C43, (void **)&p) && p->InitFromCodec(file))
		return SaveWith(p, kind, surf, rect, e);
	return false;
}

#pragma code_seg(".text$0090C56F")
bool cClassA2FFB5D3::M03(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y)
{
	cClass2A316C02 *p = 0;
	if (GZCOM()->GetClassObject(0x2A316C02, 0xCA316BEB, (void **)&p))
	{
		if (p->SetImage(file))
			return LoadWith(p, kind, surf, y);
		p->Release();
	}
	return false;
}

#pragma code_seg(".text$0090C5CB")
bool cClassA2FFB5D3::M13(cIGimexFile *file, int kind, cIGimexSurface *surf, unsigned y)
{
	cClass2A316C02 *p = 0;
	bool ok = GZCOM()->GetClassObject(0x2A316C02, 0xCA316BEB, (void **)&p);
	if (ok)
	{
		ok = p->InitFromCodec(file);
		if (ok)
			ok = LoadWith(p, kind, surf, y);
		else
			p->Release();
	}
	return ok;
}

#pragma code_seg()
