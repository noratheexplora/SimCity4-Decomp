#include <map>
#include <math.h>
#pragma intrinsic(fabs)
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// codegen-only: copy of cIGZString.h / cRZString.h with novtable and inline constructors, because the original
// stores only the cRZString vptr; plain headers tested (3668 B, rel 0.293).
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    cRZAutoRefCount &operator=(T *source)
    {
        if (source != pointer)
        {
            T *old = pointer;
            if (source)
                source->AddRef();
            pointer = source;
            if (old)
                old->Release();
        }
        return *this;
    }
    T *operator->() const { return pointer; }
    operator T *() const { return pointer; }
    void **AsPPVoid()
    {
        if (pointer)
        {
            T *old = pointer;
            pointer = 0;
            old->Release();
        }
        return reinterpret_cast<void **>(&pointer);
    }
    T *pointer;
};
struct cRZPoint { int x, y; };
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
class cRZVariant
{
public:
	cRZVariant(cIGZUnknown *value);                              // 0x0091673D
	static void *operator new(unsigned int size);                // 0x005E55E0
	char pad_0x00[0x14];
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cIGZWin *GetParentWin();                             // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual cIGZWin *GetChildWindowFromID(uint32_t id);          // +0x8C
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t riid, void **ppvObj);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int GetW();                                          // +0xA4
	virtual int GetH();                                          // +0xA8
	virtual int GetL();                                          // +0xAC
	virtual int GetT();                                          // +0xB0
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual const cRZRect &GetArea();                            // +0xC0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void SetSize(int width, int height);                 // +0xD4
	virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void GZWinMoveTo(int x, int y);                      // +0xE0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19c();
	virtual void GetFillColor(uint8_t &red, uint8_t &green, uint8_t &blue);   // +0x1A0
	virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
	virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4();
	virtual void SetProperty(uint32_t id, cRZVariant *value);    // +0x1C8
};
class cIGZWinText : public cIGZUnknown                           // iid 0x4A11FD4A
{
public:
	virtual cIGZWin *AsIGZWin();                                 // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetTextExtent(cRZPoint &extent);                // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void SetHTMLText(const std::string &text, const cIGZString &baseURL);   // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void SetTextFlag(int flag);                          // +0x70
};
class cIGZFontStyle : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void GetFaceName(cIGZString &name);                  // +0x14
	virtual bool GetStyleFlag(int flag);                         // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetPointSize();                                  // +0x28
};
class cIGZFontService : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZFontStyle *GetFontStyle(uint32_t id);            // +0x14
};
cIGZFontService *RZGetFontService();                             // 0x913C72
class cIGZWinProc : public cIGZUnknown {};
class cSC4SituationUIImageWinProc : public cIGZWinProc
{
public:
	cSC4SituationUIImageWinProc(int advisor);                    // 0x0054A5F0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetEnabled(bool enabled);                       // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetMood(int mood);                              // +0x24
	static void *operator new(unsigned int size);                // 0x005E55E0
	bool Init(cIGZWin *window);
	char pad_0x04[0x20];
	int field_0x24;
	char pad_0x28[0xe8];
};
class cIGZWinCustom : public cIGZUnknown                         // iid 0x5386D516
{
public:
	virtual cIGZWin *AsIGZWin();                                 // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetWinProc(cSC4SituationUIImageWinProc *proc);    // +0x1C
};
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};
class cISC4SituationInfo : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetMood();   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual const cIGZString *GetTitle();   // +0x48
	virtual void vfn_0x4c();
	virtual const cIGZString *GetMessageText();   // +0x50
};
class cISC4CitySituation : public cIGZUnknown
{
public:
	virtual cISC4SituationInfo *GetInfo();   // +0xC
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool IsFlagSet(int flag);   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual const cIGZString *GetOfferText();   // +0x58
	virtual const cIGZString *GetResultText();   // +0x5C
	virtual void vfn_0x60();
	virtual int GetAdvisor();   // +0x64
	virtual int GetOfferAdvisor();   // +0x68
	virtual int GetOfferMood();   // +0x6C
	virtual int GetResultAdvisor();   // +0x70
	virtual int GetResultMood();   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual uint32_t GetVehicleType();   // +0x80
	virtual const cIGZString *GetNoVehicleText();   // +0x84
	virtual const cIGZString *GetVehicleLockedText();   // +0x88
	virtual int GetVehicleLockedAdvisor();   // +0x8C
};
struct cVehicleInfo
{
	uint8_t field_0x00_0 : 1;
	uint8_t available : 1;
	uint8_t field_0x00_2 : 6;
	uint8_t field_0x01;
	uint16_t field_0x02;
};
class cIGZVehicle : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();   // +0x20
};
class cIGZVehicleSource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cIGZVehicle *Find(uint32_t vehicleType);   // +0x30
};
typedef std::map<uint32_t, cIGZVehicleSource *> VehicleSourceMap;
class cISC4VehicleInfoTable : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cVehicleInfo *GetInfo(uint32_t vehicleType);   // +0x18
};
class cISC4VehicleManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual VehicleSourceMap &GetSources();   // +0x20
};
extern cISC4VehicleInfoTable *gVehicleInfoTable;   // 0x00B43DB4
extern cISC4VehicleManager *gVehicleManager;       // 0x00B43D34
struct cResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};
class cIGZBuffer;
class cIGZImage : public cIGZUnknown
{
public:
	virtual cIGZBuffer *AsIGZBuffer();   // +0xC
};
// iid 0xC12CEA13
class cIGZWinImage : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void SetImage(cIGZBuffer *image);   // +0x10
};
class cIGZResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cResourceKey &key, uint32_t iid, void **outPtr, int arg4, int arg5);   // +0xC
};
extern cIGZResourceManager *gResourceManager;      // 0x00B43CA8
class cSC4WinTimer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110();   // +0x110
};

class cSC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void GetReward(float *time, float *amount);   // +0x44
	virtual void GetMoneyReward(__int64 *money);          // +0x48
	void SetupDialog(cIGZWin *dialog, cISC4CitySituation *situation, cIGZUnknown *owner);
private:
	char pad_0x04[0xa18];
	cRZAutoRefCount<cSC4SituationUIImageWinProc> mImageProc;   // +0xa1c
	char pad_0xa20[0x28];
	int mState;                                              // +0xa48
	char pad_0xa4c[0xac];
	cSC4WinTimer *field_0xaf8;                               // +0xaf8
};
extern const char kSituationHtmlFormat[];
#define kReportGroup 0x6a231ea4

#pragma code_seg(".text$0052CC50")
void cSC4CitySituationManager::SetupDialog(cIGZWin *dialog, cISC4CitySituation *situation, cIGZUnknown *owner)
{
	if (!dialog)
		return;
	int mood = 3;
	int advisor = 0;
	cRZAutoRefCount<cIGZWinText> text;
	if (dialog->GetChildAs(2, 0x4a11fd4a, text.AsPPVoid()))
	{
		cRZString html;
		cIGZFontStyle *titleStyle = RZGetFontService()->GetFontStyle(0x4a809914);
		cIGZFontStyle *bodyStyle = RZGetFontService()->GetFontStyle(0x4a809915);
		cRZString titleFace("Arta");
		cRZString bodyFace("Arta");
		bool titleBold = false;
		bool bodyBold = false;
		uint32_t titleSize = 4;
		uint32_t bodySize = 3;
		if (titleStyle)
		{
			titleStyle->GetFaceName(titleFace);
			titleBold = titleStyle->GetStyleFlag(1);
			titleSize = static_cast<uint32_t>(titleStyle->GetPointSize() * 4 + 8) / 18;
		}
		if (bodyStyle)
		{
			bodyStyle->GetFaceName(bodyFace);
			bodyBold = bodyStyle->GetStyleFlag(1);
			bodySize = static_cast<uint32_t>(bodyStyle->GetPointSize() * 4 + 8) / 18;
		}
		uint8_t fillRed, fillGreen, fillBlue;
		text->AsIGZWin()->GetFillColor(fillRed, fillGreen, fillBlue);
		text->SetTextFlag(0x40);
		cRZString title;
		cRZString body;
		float time = 0.0f;
		float amount = 0.0f;
		__int64 money = 0;
		GetReward(&time, &amount);
		GetMoneyReward(&money);
		cSLString amountText(kReportGroup, 0x2c34e0ac, true);
		cSLString moneyText(kReportGroup, 0xc34e0b1, true);
		if (situation)
		{
			if (situation->IsFlagSet(0x20) && field_0xaf8)
				field_0xaf8->vfn_0x110();
			static_cast<cIGZString &>(title) = *situation->GetInfo()->GetTitle();
		}
		else
		{
			title = cSLString(kReportGroup, 0x4c16bd84, false);
			mState = 5;
		}
		switch (mState)
		{
		case 6:
		default:
			static_cast<cIGZString &>(body) = *situation->GetInfo()->GetMessageText();
			mood = situation->GetInfo()->GetMood();
			advisor = situation->GetAdvisor();
			if (fabs(amount) >= 1.0f || money != 0)
			{
				cSLString rewardText(kReportGroup, 0xec34d5ef, true);
				body.append(cRZString("&nbsp;<BR>&nbsp;<BR>") + rewardText + cRZString("<BR>"));
				if (fabs(amount) >= 1.0f)
					body += amountText + cRZString("<BR>");
				if (money != 0)
					body += moneyText + cRZString("<BR>");
			}
			break;
		case 5:
			body = cSLString(kReportGroup, 0x2c16bcfe, false);
			mood = 3;
			advisor = 0x17;
			break;
		case 1:
		{
			static_cast<cIGZString &>(body) = *situation->GetOfferText();
			mood = situation->GetOfferMood();
			advisor = situation->GetOfferAdvisor();
			uint32_t vehicleType = situation->GetVehicleType();
			if (vehicleType)
			{
				// both services are loaded before the test
				cISC4VehicleInfoTable *infoTable = gVehicleInfoTable;
				cISC4VehicleManager *vehicles = gVehicleManager;
				bool available = false;
				if (!infoTable)
					break;
				cVehicleInfo *info = infoTable->GetInfo(vehicleType);
				VehicleSourceMap &sources = vehicles->GetSources();
				VehicleSourceMap::iterator end = sources.end();
				for (VehicleSourceMap::iterator it = sources.begin(); it != end; ++it)
				{
					cIGZVehicleSource *source = it->second;
					if (source)
					{
						cIGZVehicle *vehicle = source->Find(vehicleType);
						if (vehicle)
						{
							vehicle->vfn_0x20();
							if (info)
								available = info->available;
							break;
						}
					}
				}
				cRZString note;
				if (available)
				{
					if (!info || !info->field_0x02)
					{
						static_cast<cIGZString &>(note) = *situation->GetVehicleLockedText();
						advisor = situation->GetVehicleLockedAdvisor();
					}
				}
				else
					static_cast<cIGZString &>(note) = *situation->GetNoVehicleText();
				body.append(cRZString("&nbsp;<BR>&nbsp;<BR>") + note);
			}
			else if (fabs(amount) >= 1.0f || money != 0)
			{
				body += cRZString("&nbsp;<BR>&nbsp;<BR>");
				if (fabs(amount) >= 1.0f)
					body += amountText + cRZString("<BR>");
				if (money != 0)
					body += moneyText + cRZString("<BR>");
			}
			break;
		}
		case 2:
			static_cast<cIGZString &>(body) = *situation->GetResultText();
			mood = situation->GetResultMood();
			advisor = situation->GetResultAdvisor();
			if (fabs(amount) >= 1.0f || money != 0)
			{
				body.append(cRZString("&nbsp;<BR>&nbsp;<BR>"));
				if (fabs(amount) >= 1.0f)
					body += amountText + cRZString("<BR>");
				if (money != 0)
					body += moneyText + cRZString("<BR>");
			}
			break;
		}
		html.Sprintf(kSituationHtmlFormat,
			0x39, 0x44, 0x72, fillRed, fillGreen, fillBlue, 0, 0, 0xff,
			titleFace.ToChar(), titleSize, titleBold ? "<B>" : "", title.ToChar(), titleBold ? "</B>" : "",
			bodyFace.ToChar(), bodySize, bodyBold ? "<B>" : "", body.ToChar(), bodyBold ? "</B>" : "");
		text->SetHTMLText(html, cRZString("sc4://"));
		cRZPoint extent;
		text->GetTextExtent(extent);
		extent.y += 20;
		cRZRect area = text->AsIGZWin()->GetArea();
		if (extent.y > area.Height())
		{
			int growth = extent.y - area.Height();
			if (dialog->GetH() + growth > 450)
				growth = 450 - dialog->GetH();
			dialog->SetSize(dialog->GetW(), dialog->GetH() + growth);
			text->AsIGZWin()->SetSize(area.Width(), area.Height() + growth);
			cIGZWin *button = dialog->GetChildWindowFromID(5);
			if (button)
				button->GZWinMoveTo(button->GetL(), button->GetT() + growth);
		}
	}
	cIGZWin *parent = dialog->GetParentWin();
	if (parent)
		dialog->GZWinMoveTo((parent->GetW() - dialog->GetW()) / 2, (parent->GetH() - dialog->GetH()) / 2);
	dialog->SetProperty(0xea9f13c0, new cRZVariant(situation));
	if (owner)
		dialog->SetProperty(0x8bb696c1, new cRZVariant(owner));
	cRZAutoRefCount<cIGZWinCustom> picture;
	if (dialog->GetChildAs(4, 0x5386d516, picture.AsPPVoid()))
	{
		mImageProc = new cSC4SituationUIImageWinProc(advisor);
		mImageProc->Init(picture->AsIGZWin());
		mImageProc->SetEnabled(true);
		mImageProc->SetMood(mood);
		picture->SetWinProc(mImageProc);
		if (!mImageProc->field_0x24)
		{
			cRZAutoRefCount<cIGZWinImage> portrait;
			if (dialog->GetChildAs(3, 0xc12cea13, portrait.AsPPVoid()))
			{
				cRZAutoRefCount<cIGZImage> image;
				cResourceKey key = { 0x856ddbac, 0x46a006b0, advisor };
				if (gResourceManager->GetResource(key, 0x6f1568e, image.AsPPVoid(), 0, 0))
					portrait->SetImage(image->AsIGZBuffer());
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
