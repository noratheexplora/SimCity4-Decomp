// flags: o1
// GZWin class registration functions (names inferred): each registers a window class
// name and its property names with a global name service, then enters the class id into two maps.
#include <string.h>
#include <string>
#include "gzcom.h"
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();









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

class cIGZNameService
{
public:
	virtual void Slot0();
	virtual void Slot1();
	virtual void Slot2();
	virtual void Register(const cRZString &name, uint32_t id);   // slot 3
};
extern cIGZNameService *gNameService;   // 0x00B63588
#pragma code_seg(".text$0094D641")
void Register_GZWinBase()
{
	gNameService->Register(cRZString("clsid"), 0xFFFFFFFF);
	gNameService->Register(cRZString("iid"), 0xFFFFFFFE);
	gNameService->Register(cRZString("yes"), 0x1);
	gNameService->Register(cRZString("true"), 0x1);
	gNameService->Register(cRZString("no"), 0x0);
	gNameService->Register(cRZString("false"), 0x0);
	gNameService->Register(cRZString("on"), 0x1);
	gNameService->Register(cRZString("off"), 0x0);
	gNameService->Register(cRZString("GZWin"), 0xE2BA00EE);
	gNameService->Register(cRZString("id"), 0x100);
	gNameService->Register(cRZString("area"), 0x101);
	gNameService->Register(cRZString("pos"), 0x102);
	gNameService->Register(cRZString("size"), 0x103);
	gNameService->Register(cRZString("fillcolor"), 0x104);
	gNameService->Register(cRZString("caption"), 0x105);
	gNameService->Register(cRZString("captionres"), 0x106);
	gNameService->Register(cRZString("transparent"), 0x107);
	gNameService->Register(cRZString("font"), 0xF000);
	gNameService->Register(cRZString("bkgcolor"), 0xF001);
	gNameService->Register(cRZString("forecolor"), 0xF002);
	gNameService->Register(cRZString("notify"), 0xF003);
	gNameService->Register(cRZString("gutters"), 0xF004);
	gNameService->Register(cRZString("style"), 0xF005);
	gNameService->Register(cRZString("left"), 0xF006);
	gNameService->Register(cRZString("right"), 0xF007);
	gNameService->Register(cRZString("center"), 0xF008);
	gNameService->Register(cRZString("flat"), 0xF009);
	gNameService->Register(cRZString("normal"), 0xF00A);
	gNameService->Register(cRZString("sunken"), 0xF00B);
	gNameService->Register(cRZString("raised"), 0xF00C);
	gNameService->Register(cRZString("fill"), 0xF00D);
	gNameService->Register(cRZString("nofill"), 0xF00E);
	gNameService->Register(cRZString("colorfontnormal"), 0xF00F);
	gNameService->Register(cRZString("colorfontdisabled"), 0xF010);
	gNameService->Register(cRZString("colorfonthilited"), 0xF011);
	gNameService->Register(cRZString("colorfontnormalbkg"), 0xF012);
	gNameService->Register(cRZString("colorfontdisabledbkg"), 0xF013);
	gNameService->Register(cRZString("colorfonthilitedbkg"), 0xF014);
	gNameService->Register(cRZString("align"), 0xF015);
	gNameService->Register(cRZString("image"), 0xF016);
	gNameService->Register(cRZString("imagetype"), 0xF017);
	gNameService->Register(cRZString("imagerect"), 0xF018);
	gNameService->Register(cRZString("outline"), 0xF019);
	gNameService->Register(cRZString("comments"), 0x108);
	gNameService->Register(cRZString("commentslmd"), 0x109);
	gNameService->Register(cRZString("commentsrmd"), 0x10A);
	gNameService->Register(cRZString("commentslmu"), 0x10B);
	gNameService->Register(cRZString("commentsrmu"), 0x10C);
	gNameService->Register(cRZString("commentsmm"), 0x10D);
	gNameService->Register(cRZString("commentsku"), 0x10E);
	gNameService->Register(cRZString("commentskd"), 0x10F);
	gNameService->Register(cRZString("winflag_visible"), 0xF01A);
	gNameService->Register(cRZString("winflag_enabled"), 0xF01B);
	gNameService->Register(cRZString("winflag_moveable"), 0xF01C);
	gNameService->Register(cRZString("winflag_sizeable"), 0xF01D);
	gNameService->Register(cRZString("winflag_sortable"), 0xF01E);
	gNameService->Register(cRZString("winflag_pbuff"), 0xF01F);
	gNameService->Register(cRZString("winflag_pbufftrans"), 0xF020);
	gNameService->Register(cRZString("winflag_pbufferase"), 0xF021);
	gNameService->Register(cRZString("winflag_pbuffvid"), 0xF022);
	gNameService->Register(cRZString("winflag_alphablend"), 0xF026);
	gNameService->Register(cRZString("winflag_mousetrans"), 0xF023);
	gNameService->Register(cRZString("winflag_ignoremouse"), 0xF024);
	gNameService->Register(cRZString("winflag_acceptfocus"), 0xF025);
}

#pragma code_seg()
