// flags: o1
// Two small COM classes of the image codec block (names inferred from their
// class ids): cClass2A316C02 (clsid 2A316C02, interface CA316BEB) and
// cClassCA316C55 (clsid CA316C55, interface 2A316C43). Each wraps a handle of
// the bundled Gimex image library (calls into 0x00A054xx-0x00A055xx) and
// serialises access through a global critical section (0x00B625A4).
#include <new>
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
	virtual void M22(); virtual void M23(); virtual void M24(); virtual void M25();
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

#pragma code_seg(".text$0090C8C4")
bool cClass2A316C02::InitFromCodec(cIGZUnknown *x)
{
	cIGimexLoader *loader = 0;
	bool ok = GZCOM()->GetClassObject(0x0A32C0DA, 0x8A32C0AC, (void **)&loader);
	if (ok)
	{
		loader->Load(x);
		ok = SetImage(loader->GetImage());
		loader->Release();
	}
	return ok;
}

#pragma code_seg(".text$0090C62F")
bool cClass2A316C02::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0xCA316BEB:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0090C654")
uint32_t cClass2A316C02::Release()
{
	if (refCount > 1)
		return --refCount;
	Destroy();
	return 0;
}

#pragma code_seg(".text$0090C669")
void cClass2A316C02::Destroy()
{
	if (image)
	{
		if (image->IsReady())
			image->Get05();
		SetImage(0);
	}
	delete this;
}

#pragma code_seg(".text$0090C69A")
bool cClass2A316C02::SetImage(cIGimexImage *img)
{
	if (opened)
		Close();
	bool ok = false;
	if (img)
	{
		if (img->IsReady())
		{
			unsigned flags, a, b;
			img->GetInfo(&flags, &a, &b);
			ok = (flags & 1) != 0;
			if (ok)
				img->AddRef();
			else
				img = 0;
		}
		else
			img = 0;
	}
	if (image)
		image->Release();
	image = img;
	return ok;
}

#pragma code_seg(".text$0090C701")
bool cClass2A316C02::OpenInner(void **out)
{
	*out = GimexOpen(&aux, image, 0, 1);
	opened = true;
	return true;
}

#pragma code_seg(".text$0090C724")
bool cClass2A316C02::Close()
{
	if (!opened)
		return false;
	bool result = false;
	if (aux)
	{
		GIMEX_LOCK.Enter();
		GimexSelect(handle);
		result = GimexClose(aux);
		GIMEX_LOCK.Leave();
	}
	aux = 0;
	handle = 0;
	opened = false;
	return result;
}

#pragma code_seg(".text$0090C772")
unsigned cClass2A316C02::Query(unsigned x)
{
	GIMEX_LOCK.Enter();
	GimexSelect(handle);
	unsigned r = GimexQuery(aux, x);
	GIMEX_LOCK.Leave();
	return r;
}

#pragma code_seg(".text$0090C7A6")
__declspec(naked) bool cClass2A316C02::FreeBuffer(void *p)
{
	__asm jmp Gimex_Free
}

#pragma code_seg(".text$0090C7AB")
bool cClass2A316C02::Call3(unsigned a, unsigned b, unsigned c)
{
	if (opened)
	{
		GIMEX_LOCK.Enter();
		GimexSelect(handle);
		bool r = GimexCall3(aux, a, b, c);
		GIMEX_LOCK.Leave();
		return r;
	}
	return false;
}

#pragma code_seg(".text$0090C9F6")
cClass2A316C02::cClass2A316C02() : image(0), opened(false), handle(0), aux(0), refCount(0)
{
}

#pragma code_seg(".text$0090CA2D")
bool cClass2A316C02::Attach(unsigned a, unsigned b)
{
	if (!opened && image)
	{
		bool r = false;
		GIMEX_LOCK.Enter();
		void *h = GimexAttach(a, 0);
		if (h)
		{
			handle = h;
			r = OpenInner((void **)b);
		}
		GIMEX_LOCK.Leave();
		return r;
	}
	return false;
}

// ---- cClassCA316C55 ----

// (cClassCA316C55::InitFromCodec has the same code as cClass2A316C02's, which
// the original's linker folded into one function at 0x0090C8C4: it is only
// declared, so it binds to that copy; defining both would emit both)

#pragma code_seg(".text$0090C7F3")
bool cClassCA316C55::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x2A316C43:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0090C815")
uint32_t cClassCA316C55::Release()
{
	if (refCount > 1)
		return --refCount;
	Destroy();
	return 0;
}

#pragma code_seg(".text$0090C82A")
void cClassCA316C55::Destroy()
{
	if (image)
	{
		if (image->IsReady())
			image->Get05();
		SetImage(0);
	}
	delete this;
}

#pragma code_seg(".text$0090C85B")
bool cClassCA316C55::SetImage(cIGimexImage *img)
{
	if (opened)
		Close();
	bool ok = false;
	if (img)
	{
		if (img->IsReady())
		{
			unsigned flags, a, b;
			img->GetInfo(&flags, &a, &b);
			ok = ((flags >> 1) & 1) != 0;
			if (ok)
				img->AddRef();
			else
				img = 0;
		}
		else
			img = 0;
	}
	if (image)
		image->Release();
	image = img;
	return ok;
}

#pragma code_seg(".text$0090C91F")
bool cClassCA316C55::OpenInner(unsigned x)
{
	GIMEX_LOCK.Enter();
	GimexSelect(handle);
	opened = GimexOpenInner(&aux2, image, 0, x) != 0;
	GIMEX_LOCK.Leave();
	return opened;
}

#pragma code_seg(".text$0090C960")
bool cClassCA316C55::Close()
{
	if (!opened)
		return false;
	bool result = false;
	if (aux2)
	{
		GIMEX_LOCK.Enter();
		GimexSelect(handle);
		result = GimexCloseH(aux2);
		GIMEX_LOCK.Leave();
	}
	handle = 0;
	aux2 = 0;
	opened = false;
	return result;
}

#pragma code_seg(".text$0090C9AE")
bool cClassCA316C55::Call3(unsigned a, unsigned b, unsigned c)
{
	if (opened)
	{
		GIMEX_LOCK.Enter();
		GimexSelect(handle);
		bool r = GimexCall3H(aux2, a, b, c);
		GIMEX_LOCK.Leave();
		return r;
	}
	return false;
}

#pragma code_seg(".text$0090CA7B")
cClassCA316C55::cClassCA316C55() : image(0), opened(false), aux2(0), handle(0), refCount(0)
{
}

#pragma code_seg(".text$0090CAB2")
bool cClassCA316C55::Attach(unsigned a, unsigned b)
{
	if (!opened && image)
	{
		GIMEX_LOCK.Enter();
		void *h = GimexAttach(a, 0);
		handle = h;
		if (h)
		{
			bool r = OpenInner(b);
			GIMEX_LOCK.Leave();
			return r;
		}
	}
	return false;
}

#pragma code_seg()
