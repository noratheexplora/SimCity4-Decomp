// flags: o1
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

// MATCH 00933BA6 F99Fmt
// MATCH 00939FFC cKeyedImpl::AssignFrom
// MATCH 009396D8 cPropMapKeyed3A ctor
// MATCH 00939623 cPropDesc2D ctor
// MATCH 00939690 cPropDesc3D ctor
// MATCH 0093966B cPropDesc deleting dtor
// MATCH 009446E4 cChildVector::Destroy
struct cF99LogIfD5
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12();
	virtual const char *GetLevelName(int level);   // slot 13
};

#pragma code_seg(".text$00933BA6")
void F99Fmt(cF99LogIfD5 *log, int level, cIGZString *out)
{
	const char *name = log->GetLevelName(level);
	if (level != 0 && level != 0x7fffffff)
	{
		out->FromChar(">= ");
		out->Append(name, strlen(name));
	}
	else
		out->FromChar(name);
}

struct cPropMapImplD5
{
	cPropMapImplD5();   // 0x00939237
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	char pad[0x14];
};
struct cIKeyed2D5
{
	virtual void k0();
};
struct Triple { uint32_t a, b, c; };

struct cPropMapKeyed3A : public cPropMapImplD5, public cIKeyed2D5
{
	cPropMapKeyed3A(const Triple *t);
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void k0();
	uint32_t x, y, z;
};

struct cPropMapKeyed3B : public cPropMapImplD5, public cIKeyed2D5
{
	cPropMapKeyed3B(const Triple *t);
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void k0();
	uint32_t x, y, z;
};

#pragma code_seg(".text$009396D8")
cPropMapKeyed3A::cPropMapKeyed3A(const Triple *t)
{
	x = t->a;
	y = t->b;
	z = t->c;
}

struct cPropDescBaseD5
{
	cPropDescBaseD5();   // 0x009385D6
	virtual void d0();
	virtual void d1();
	virtual void d2();
	char pad0[4];
	cRZString name;   // +8
	uint32_t id;   // +0x1c
};

struct cPropDesc2D : public cPropDescBaseD5
{
	cPropDesc2D();
	virtual void d0();
	virtual ~cPropDesc2D();
};

struct cPropDesc3D : public cPropDescBaseD5
{
	cPropDesc3D();
	virtual void d0();
};

#pragma code_seg(".text$00939623")
cPropDesc2D::cPropDesc2D()
{
	id = 0x7dcded2d;
	{ sStrCD5 t("2D default"); name = *(cRZString *)&t; }
}

#pragma code_seg(".text$00939690")
cPropDesc3D::cPropDesc3D()
{
	id = 0x7dcded3d;
	{ sStrCD5 t("3D default"); name = *(cRZString *)&t; }
}

struct cChildVecD5
{
	uint32_t a, b, c, d;
	struct cOwnerD5 *owner;   // +0x10
	void Destroy();
};
struct cOwnerD5
{
	virtual void o0();
	virtual void o1();
	virtual void Release();   // slot 2
	virtual void o3();
	virtual void Free(uint32_t p);   // slot 4
};

#pragma code_seg(".text$009446E4")
void cChildVecD5::Destroy()
{
	owner->Free(a);
	c = 0;
	b = 0;
	a = 0;
	owner->Release();
	owner = 0;
}
#pragma code_seg()
