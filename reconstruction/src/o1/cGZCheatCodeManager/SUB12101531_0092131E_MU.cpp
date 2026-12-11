// flags: o1
// near misses of dec/f71_cheat.cpp: GetCheatCodeSaveData_0092131E (frame/register allocation), DoesCheatCodeMatch_0092131E (local slot order),
// EnableCheatCodes (slot of the empty helper object / n), Ctor_0092131E (lea scheduling)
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

struct sKey2_0092131E
{
	uint32_t a, b;
	bool operator==(const sKey2_0092131E &o) const;
};

struct sCheat_0092131E
{
	cRZString name;
	uint32_t id;
	bool state;
	sCheat_0092131E() {}
	sCheat_0092131E(const sCheat_0092131E &o);   // 0x009217F2
};

struct sLessU_0092131E { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
inline const uint32_t &MinU_0092131E(const uint32_t &a, const uint32_t &b) { return a < b ? a : b; }
struct cTgtF71_0092131E
{
	virtual void t0_0092131E();
	virtual void t1();
	virtual void t2();
	virtual bool DoMessage(void *m);
};
struct sMsgF71_0092131E { uint32_t type, data1; const void *data2; uint32_t data3; };
class cMsg2F71_0092131E
{
public:
	virtual void m0_0092131E();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void m3_0092131E();
	virtual void m4_0092131E();
	virtual void SetType_0092131E(uint32_t t);
	virtual void m6_0092131E(); virtual void m7_0092131E(); virtual void m8_0092131E(); virtual void m9_0092131E(); virtual void m10_0092131E();
	virtual void SetData1_0092131E(uint32_t v);
	virtual void m12_0092131E(); virtual void m13_0092131E(); virtual void m14_0092131E(); virtual void m15_0092131E(); virtual void m16_0092131E();
	virtual void SetPtr2_0092131E(const void *p);
	static void *operator new(size_t size);   // 0x009133DA
	cMsg2F71_0092131E();                               // 0x009134D6
	uint8_t data[0x2C - 4];
};
struct sSvcF71_0092131E { void Ctor_0092131E(uint32_t id, int prio); void Dtor_0092131E(); };   // 0x0091DE0F, 0x0091DD53
struct sListCtorA_0092131E { void C(const char *a); void D(); };   // 0x0091ADA7, dtor 0x009D7712
struct sListCtorB_0092131E { void C(const char *a); void D(); };   // 0x009A88C4, dtor 0x0096EDBC
struct sMapCtor_0092131E { void C(); void D(); };                  // 0x0065E8C0, dtor 0x0046F9D0
struct sStrDtor_0092131E { void D(); };                            // 0x00414250
struct sStrCtor_0092131E { void C(); };                            // 0x00578390
void __cdecl RZSTLFree_0092131E(void *p);                          // 0x0090CF63
extern const char *gCheatStrA_0092131E;                            // 0x00B169A8
extern const char *gCheatStrB_0092131E;                            // 0x00B169AC
struct sCodec_0092131E
{
	unsigned int v;
	bool Decode(const unsigned char *src, unsigned int len, unsigned char *dst, unsigned int *outLen);   // 0x00920B55
	unsigned int DecodedSize(const unsigned char *src);                                          // 0x00920BAB
	bool Encode(const unsigned char *src, int len, unsigned char *dst, unsigned int *outLen);    // 0x00920C9F
	unsigned int ReadWord(const unsigned int *p);                                                // 0x00920D15
};
struct sDate8_0092131E { sDate8_0092131E(); uint32_t a, b; };   // cRZDate (0x0091307C)
struct sRec_0092131E { uint32_t id, b, c, d; };

struct cSub8_0092131E
{
	virtual void d0_0092131E();
	virtual void d1_0092131E();
	virtual void d2_0092131E();
	virtual void Del_0092131E(int flags);
};
struct cSysSvc_0092131E { bool QI_0092131E(uint32_t iid, void **out); };   // 0x0091DD67

class cCheatMgr_0092131E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0
	virtual uint32_t AddRef();                               // 1 (0x94BC3F)
	virtual uint32_t Release();                              // 2
	virtual bool RegisterCheatCode_0092131E(uint32_t id, const cIGZString &name);
	virtual bool UnregisterCheatCode_0092131E(uint32_t id);
	virtual bool AddNotification_0092131E(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification_0092131E(cIGZUnknown *target, uint32_t id);
	virtual bool AddNotification2_0092131E(cIGZUnknown *target, uint32_t id);
	virtual bool RemoveNotification2_0092131E(cIGZUnknown *target, uint32_t id);
	virtual void EnableCheatCodeHistory_0092131E(bool b);
	virtual void ClearCheatCodeHistory_0092131E();
	virtual bool GetCheatCodeSaveData_0092131E(void *buf, uint32_t *size);
	virtual bool SetCheatCodeSaveData_0092131E(const void *buf, uint32_t size);
	virtual uint32_t GetListOfAllCheatStrings_0092131E(cIGZString **out, uint32_t *count);
	virtual uint32_t HasUserUsedCheat_0092131E(uint32_t id);
	virtual bool GetCheatState_0092131E(uint32_t id);
	virtual uint32_t GetCheatsWithEnabledStates_0092131E(uint32_t *ids, uint32_t *count);
	virtual bool SetCheatState_0092131E(uint32_t id, bool state);
	virtual bool SetStateShouldBeSaved_0092131E(uint32_t id, bool save);
	virtual void ClearAllEnabledCheatStates_0092131E();
	virtual bool SendCheatNotifications_0092131E(const cIGZString &str, uint32_t id);
	virtual uint32_t DoesCheatCodeMatch_0092131E(const cIGZString &str, uint32_t *id);
	virtual bool DoDefaultCheatCodeProcessing_0092131E(const cIGZString &str, uint32_t *id);
	virtual bool EnableCheatCodes(bool enable, const cIGZString &key);
	virtual bool GetCheatCodesEnabled_0092131E();
	virtual bool GetCheatCodePassword_0092131E(uint8_t *buf, uint32_t *len);
	virtual bool SetCheatCodePassword_0092131E(uint8_t *buf, uint32_t len);
	virtual bool SetEnableDisableStrings_0092131E(const cIGZString &a, const cIGZString &b);

	uint8_t pad4[0x20 - 4];
	uint32_t refCount;      // +0x20
	bool historyEnabled;    // +0x24
	char pad25[3];
	std::list<sCheat_0092131E> cheats;       // +0x28
	std::list<sKey2_0092131E> targets;       // +0x2c
	std::list<sKey2_0092131E> targets2;      // +0x30
	std::set<uint32_t, sLessU_0092131E> states;      // +0x34
	std::vector<sRec_0092131E> history;      // +0x40
	void AddHistory_0092131E(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
	cCheatMgr_0092131E *Ctor_0092131E();           // 0x00921970
	void Dtor_0092131E();                 // 0x00921A6B
	cCheatMgr_0092131E *SDel_0092131E(unsigned flags);   // 0x00921B02
	uint8_t *password;              // +0x4c
	uint32_t passwordLen;           // +0x50
	bool enabled;                   // +0x54
	char pad55[3];
	cRZString enableStr;            // +0x58
	cRZString disableStr;           // +0x6c
};



#pragma code_seg(".text$0092131E")
bool cCheatMgr_0092131E::EnableCheatCodes(bool enable, const cIGZString &key)
{
	if (key.Strlen() > 0x40)
		return false;
	if (enable)
	{
		if (!enabled)
		{
			if (password)
			{
				sCodec_0092131E c;
				c.v = c.DecodedSize(password);
				if (key.Strlen() != c.v)
					return false;
				if (c.v <= 0x40)
				{
					unsigned char buf[0x100];
					unsigned int w = c.ReadWord((unsigned int *)password);
					if (c.Decode(password, w, buf, &c.v))
					{
						if (memcmp(key.Data(), buf, c.v) != 0)
							return false;
					}
				}
				delete[] password;
				password = 0;
				passwordLen = 0;
			}
			enabled = true;
			SendCheatNotifications_0092131E(cRZString(), 0x30E27B7);
			return true;
		}
	}
	else if (enabled)
	{
		if (key.Strlen())
		{
			sCodec_0092131E c;
			unsigned char buf[0x100];
			c.v = 0;
			if (!c.Encode((const unsigned char *)key.Data(), key.Strlen(), buf, &c.v))
				return false;
			unsigned int n = c.v;
			password = new unsigned char[n];
			memcpy(password, buf, n);
			passwordLen = n;
		}
		SendCheatNotifications_0092131E(cRZString(), 0x69D9A743);
		enabled = false;
		return true;
	}
	return false;
}


#pragma code_seg()
// submitted: e2-a; model claude-fable-5-2
