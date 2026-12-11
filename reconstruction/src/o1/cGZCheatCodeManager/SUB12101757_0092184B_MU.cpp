// flags: o1
// near misses of dec/f71_cheat.cpp: GetCheatCodeSaveData_0092184B (frame/register allocation), DoesCheatCodeMatch (local slot order),
// EnableCheatCodes_0092184B (slot of the empty helper object / n), Ctor_0092184B (lea scheduling)
// cGZCheatCodeManager (Mac name; vtable 0x00ACFCD0, secondary vtables at +4/+8).
// Small methods. Slot order follows gzcom-dll's cIGZCheatCodeManager.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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

#include <list>
#include <string.h>
#include <vector>
#include <set>
#include <algorithm>

struct sKey2_0092184B
{
	uint32_t a, b;
	bool operator==(const sKey2_0092184B &o) const;
};

struct sCheat_0092184B
{
	cRZString name;
	uint32_t id;
	bool state;
	sCheat_0092184B() {}
	sCheat_0092184B(const sCheat_0092184B &o);   // 0x009217F2
};

struct sLessU_0092184B { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
inline const uint32_t &MinU_0092184B(const uint32_t &a, const uint32_t &b) { return a < b ? a : b; }
struct cTgtF71_0092184B
{
	virtual void t0_0092184B();
	virtual void t1();
	virtual void t2();
	virtual bool DoMessage(void *m);
};
struct sMsgF71_0092184B { uint32_t type, data1; const void *data2; uint32_t data3; };
class cMsg2F71_0092184B
{
public:
	virtual void m0_0092184B();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void m3_0092184B();
	virtual void m4_0092184B();
	virtual void SetType_0092184B(uint32_t t);
	virtual void m6_0092184B(); virtual void m7_0092184B(); virtual void m8_0092184B(); virtual void m9_0092184B(); virtual void m10_0092184B();
	virtual void SetData1_0092184B(uint32_t v);
	virtual void m12_0092184B(); virtual void m13_0092184B(); virtual void m14_0092184B(); virtual void m15_0092184B(); virtual void m16_0092184B();
	virtual void SetPtr2_0092184B(const void *p);
	static void *operator new(size_t size);   // 0x009133DA
	cMsg2F71_0092184B();                               // 0x009134D6
	uint8_t data[0x2C - 4];
};
struct sSvcF71_0092184B { void Ctor_0092184B(uint32_t id, int prio); void Dtor_0092184B(); };   // 0x0091DE0F, 0x0091DD53
struct sListCtorA_0092184B { void C(const char *a); void D(); };   // 0x0091ADA7, dtor 0x009D7712
struct sListCtorB_0092184B { void C(const char *a); void D(); };   // 0x009A88C4, dtor 0x0096EDBC
struct sMapCtor_0092184B { void C(); void D(); };                  // 0x0065E8C0, dtor 0x0046F9D0
struct sStrDtor_0092184B { void D(); };                            // 0x00414250
struct sStrCtor_0092184B { void C(); };                            // 0x00578390
void __cdecl RZSTLFree_0092184B(void *p);                          // 0x0090CF63
extern const char *gCheatStrA_0092184B;                            // 0x00B169A8
extern const char *gCheatStrB_0092184B;                            // 0x00B169AC
struct sCodec_0092184B
{
	unsigned int v;
	bool Decode_0092184B(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	unsigned int DecodedSize_0092184B(const unsigned char *src);                                          // 0x00920BAB
	bool Encode_0092184B(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);    // 0x00920C9F
	unsigned int ReadWord_0092184B(const unsigned int *p);                                                // 0x00920D15
};
struct sDate8_0092184B { sDate8_0092184B(); uint32_t a, b; };   // cRZDate (0x0091307C)
struct sRec_0092184B { uint32_t id, b, c, d; };

struct cSub8_0092184B
{
	virtual void d0_0092184B();
	virtual void d1_0092184B();
	virtual void d2_0092184B();
	virtual void Del_0092184B(int flags);
};
struct cSysSvc_0092184B { bool QI_0092184B(uint32_t iid, void **out); };   // 0x0091DD67

class cCheatMgr_0092184B
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0
	virtual uint32_t AddRef();                               // 1 (0x94BC3F)
	virtual uint32_t Release();                              // 2
	virtual bool RegisterCheatCode_0092184B(uint32_t id, const cIGZString &name);
	virtual bool UnregisterCheatCode_0092184B(uint32_t id);
	virtual bool AddNotification_0092184B(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification_0092184B(cIGZUnknown *target, uint32_t id);
	virtual bool AddNotification2_0092184B(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification2_0092184B(cIGZUnknown *target, uint32_t id);
	virtual void EnableCheatCodeHistory_0092184B(bool b);
	virtual void ClearCheatCodeHistory_0092184B();
	virtual bool GetCheatCodeSaveData_0092184B(void *buf, uint32_t *size);
	virtual bool SetCheatCodeSaveData_0092184B(const void *buf, uint32_t size);
	virtual uint32_t GetListOfAllCheatStrings_0092184B(cIGZString **out, uint32_t *count);
	virtual uint32_t HasUserUsedCheat_0092184B(uint32_t id);
	virtual bool GetCheatState_0092184B(uint32_t id);
	virtual uint32_t GetCheatsWithEnabledStates_0092184B(uint32_t *ids, uint32_t *count);
	virtual bool SetCheatState_0092184B(uint32_t id, bool state);
	virtual bool SetStateShouldBeSaved_0092184B(uint32_t id, bool save);
	virtual void ClearAllEnabledCheatStates_0092184B();
	virtual bool SendCheatNotifications_0092184B(const cIGZString &str, uint32_t id);
	virtual uint32_t DoesCheatCodeMatch(const cIGZString &str, uint32_t *id);
	virtual bool DoDefaultCheatCodeProcessing_0092184B(const cIGZString &str, uint32_t *id);
	virtual bool EnableCheatCodes_0092184B(bool enable, const cIGZString &key);
	virtual bool GetCheatCodesEnabled_0092184B();
	virtual bool GetCheatCodePassword_0092184B(uint8_t *buf, uint32_t *len);
	virtual bool SetCheatCodePassword_0092184B(uint8_t *buf, uint32_t len);
	virtual bool SetEnableDisableStrings_0092184B(const cIGZString &a, const cIGZString &b);

	uint8_t pad4[0x20 - 4];
	uint32_t refCount;      // +0x20
	bool historyEnabled;    // +0x24
	char pad25[3];
	std::list<sCheat_0092184B> cheats;       // +0x28
	std::list<sKey2_0092184B> targets;       // +0x2c
	std::list<sKey2_0092184B> targets2;      // +0x30
	std::set<uint32_t, sLessU_0092184B> states;      // +0x34
	std::vector<sRec_0092184B> history;      // +0x40
	void AddHistory_0092184B(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	cCheatMgr_0092184B *Ctor_0092184B();           // 0x00921970
	void Dtor_0092184B();                 // 0x00921A6B
	cCheatMgr_0092184B *SDel_0092184B(unsigned flags);   // 0x00921B02
	uint8_t *password;              // +0x4c
	uint32_t passwordLen;           // +0x50
	bool enabled;                   // +0x54
	char pad55[3];
	cRZString enableStr;            // +0x58
	cRZString disableStr;           // +0x6c
};



#pragma code_seg(".text$0092184B")
uint32_t cCheatMgr_0092184B::DoesCheatCodeMatch(const cIGZString &str, uint32_t *id)
{
	*id = 0;
	if (enabled && str.Strlen())
	{
		cRZString item(str);
		cRZString buf;
		item.MakeLower();
		for (std::list<sCheat_0092184B>::iterator it = cheats.begin(); it != cheats.end(); ++it)
		{
			sCheat_0092184B &c = *it;
			buf = c.name;
			buf.MakeLower();
			if (item.std::string::find(buf) == 0)
			{
				*id = c.id;
				return (item.size() == buf.size()) ? 2 : 1;
			}
		}
	}
	return 0;
}
#pragma code_seg()

// submitted: e9-a; model claude-fable-5-2
