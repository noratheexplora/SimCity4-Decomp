// flags: o1
// NM 0094680F: orig 618 B, ours 617 B, 28 diff lines; register/frame choice (rand call, ebx/edi)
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
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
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

// NM 0094680F cSndSource::Start(emitter) (set up one playing instance)
#include <stdlib.h>
extern int gStartCounterD5;          // 0x00B63498
extern double gSpeedTableD5[];       // 0x00B16EB0
extern const float gVolScaleD5;      // 0x00A931FC
unsigned int StringHashKey(const char *s, bool b);   // 0x00932F76
unsigned int SpecParseFlags(const char *s);          // 0x0090FCEF
struct cRngD5 { int Next(); };      // 0x00913696 (generator at [owner+0x10])

struct cRZPathPartsD5
{
	cRZPathPartsD5(const cRZString &s);   // 0x0091C2C5
	~cRZPathPartsD5();                    // 0x0043AF80
	char **Parts();                       // 0x0091C298
	char d[0x64];
};

struct cEmitterD5
{
	char pad0[0xc];
	cRZString name;        // +0xC
	char pad20[0x14];
	int f34;
	char pad38[0x18];
	bool b50;
};

struct cOutVoiceD5
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual bool Create(uint32_t flags, const char *name, cEmitterD5 *e, uint8_t a, uint8_t b, float c);   // 3
	virtual void v4();
	virtual void SetPos(cEmitterD5 *e, float x, float y, float z);   // 5
	virtual void SetVolume(cEmitterD5 *e, float v);   // 6
	virtual void SetPitch(cEmitterD5 *e, float v);   // 7
	virtual void SetRange(cEmitterD5 *e, float lo, float hi);   // 8
};

struct cCfgD5
{
	char pad0[0x30];
	bool b30;
	char pad31[0x17];
	int f48;
	char pad4c[4];
	bool b50;
	char pad51[3];
	int lo;     // +0x54
	int hi;     // +0x58
};
struct cOwnerD5 { char pad[0x10]; cRngD5 *rng; };

struct cSndSourceD5
{
	char pad0[0x18];
	cOwnerD5 *owner;      // +0x18
	char pad1c[4];
	int f20;
	cCfgD5 *cfg;          // +0x24
	int f28;
	char pad2c[4];
	int f30;
	char pad34[4];
	int f38;
	char pad3c;
	uint8_t b3d;
	char pad3e[2];
	int f40, f44, f48;
	uint32_t f4c, f50;
	cOutVoiceD5 *voice;   // +0x54
	void Fn945820();
	bool Fn945F38(cRZString *s);
	bool Start(cEmitterD5 *e);
};

#pragma code_seg(".text$0094680F")
bool cSndSourceD5::Start(cEmitterD5 *e)
{
	gStartCounterD5++;
	f20 = 2;
	f30 = 0x400;
	if (cfg->b30)
	{
		int v = f30;
		int r = abs(owner->rng->Next());
		int q = v / 4;
		f30 = v - r % q;
	}
	Fn945820();
	cCfgD5 *c = cfg;
	if (c->b50)
		f28 = c->f48;
	double scale = 1.0;
	if ((c->lo != 0 || c->hi != 0) && c->lo <= c->hi)
	{
		int r = owner->rng->Next();
		int idx = r % (cfg->hi - cfg->lo + 1) + cfg->lo;
		scale = gSpeedTableD5[idx];
	}
	cRZString name(e->name, 0, (uint32_t)-1);
	uint32_t flags = 0;
	if (Fn945F38(&name))
	{
		name = cRZString(name.SplitToken("."), 0, (uint32_t)-1);
		flags = SpecParseFlags(name.Right(8).ToChar());
	}
	if (flags == 0)
	{
		cRZPathPartsD5 parts(e->name);
		flags = StringHashKey(parts.Parts()[1], false) | 0xff000000;
	}
	cOutVoiceD5 *vo = voice;
	if (!vo->Create(flags, e->name.ToChar(), e, b3d, e->b50, (float)e->f34))
		return false;
	vo = voice;
	vo->SetPos(e, (float)f40, (float)f44, (float)f48);
	vo->SetRange(e, (float)f4c, (float)f50);
	vo->SetVolume(e, (float)f38 * gVolScaleD5);
	vo->SetPitch(e, (float)scale);
	return true;
}
#pragma code_seg()
