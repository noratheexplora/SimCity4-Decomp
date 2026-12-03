// near misses of w22_advice.cpp: Clone_004082F0 (0x407C50, register allocation of the zero constant), Read (0x4082F0, loop registers), constructor (0x4085D0, interleaving of the inlined cRZString member constructors)
// cSC4Advice_004082F0 (clsid 0x8A09F5F4, interface cISC4Advice_004082F0 0x8A09F5F5; Mac: cSC4Advice_004082F0 in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_004082F0 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_004082F0, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_004082F0 (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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


class cIGZIStream_004082F0;
class cIGZOStream_004082F0;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_004082F0 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_004082F0(int8_t value) = 0;
	virtual bool SetUint8_004082F0(uint8_t value) = 0;
	virtual bool SetSint16_004082F0(int16_t value) = 0;
	virtual bool SetUint16_004082F0(uint16_t value) = 0;
	virtual bool SetSint32_004082F0(int32_t value) = 0;
	virtual bool SetUint32_004082F0(uint32_t value) = 0;
	virtual bool SetSint64_004082F0(int64_t value) = 0;
	virtual bool SetUint64_004082F0(uint64_t value) = 0;
	virtual bool SetFloat32_004082F0(float value) = 0;
	virtual bool SetFloat64_004082F0(double value) = 0;
	virtual bool SetRZCharStr_004082F0(const char *str) = 0;
	virtual bool SetGZStr_004082F0(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_004082F0(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_004082F0(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_004082F0 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_004082F0(int8_t &v) = 0;
	virtual bool GetUint8_004082F0(uint8_t &v) = 0;
	virtual bool GetSint16_004082F0(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;
	virtual bool GetUint32_004082F0(uint32_t &v) = 0;
	virtual bool GetSint64_004082F0(int64_t &v) = 0;
	virtual bool GetUint64_004082F0(uint64_t &v) = 0;
	virtual bool GetFloat32_004082F0(float &v) = 0;
	virtual bool GetFloat64_004082F0(double &v) = 0;
	virtual bool GetRZCharStr_004082F0(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_004082F0(cIGZString &s) = 0;
	virtual bool GetGZSerializable_004082F0(cIGZUnknown &s) = 0;
	virtual bool GetVoid_004082F0(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_004082F0 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_004082F0 &out) = 0;
	virtual bool Read(cIGZIStream_004082F0 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
class cISC4AdviceSubject_004082F0 : public cIGZUnknown
{
public:
	virtual bool Slot3_004082F0() = 0;
	virtual bool Slot4_004082F0() = 0;
	virtual bool Slot5_004082F0() = 0;
	virtual bool Slot6_004082F0() = 0;
	virtual bool Slot7_004082F0() = 0;
	virtual bool Slot8_004082F0() = 0;
	virtual bool Slot9_004082F0() = 0;
	virtual bool Slot10() = 0;
	virtual bool Slot11() = 0;
	virtual bool Slot12() = 0;
	virtual bool Clone_004082F0(cISC4AdviceSubject_004082F0 **out) = 0;   // +0x34
};

// the Lua wrapper returned by the advisor system (only the slots used here)
class cISCLua_004082F0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004082F0() = 0; virtual int32_t S06_004082F0() = 0;
	virtual void S07_004082F0(int32_t top) = 0; virtual void S08() = 0; virtual void S09_004082F0() = 0; virtual void S10_004082F0() = 0;
	virtual void S11_004082F0(int32_t n) = 0; virtual void S12() = 0; virtual void S13_004082F0() = 0; virtual bool S14_004082F0(int32_t index) = 0;
	virtual void S15_004082F0() = 0; virtual void S16() = 0; virtual void S17_004082F0() = 0; virtual bool S18(int32_t index) = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double S23(int32_t index) = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual bool S29(int32_t index) = 0; virtual void S30_004082F0() = 0;
	virtual void S31_004082F0() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_004082F0() = 0; virtual void S38() = 0;
	virtual void S39_004082F0() = 0; virtual void S40() = 0; virtual void S41_004082F0() = 0; virtual void S42() = 0;
	virtual void S43_004082F0(int32_t ref) = 0; virtual void S44_004082F0() = 0; virtual void S45_004082F0() = 0; virtual void S46_004082F0() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual int32_t S51(int32_t nargs, int32_t nresults) = 0; virtual void S52() = 0; virtual void S53_004082F0() = 0; virtual void S54_004082F0() = 0;
	virtual void S55_004082F0(const char *text, uint32_t length, const char *name) = 0; virtual void S56_004082F0() = 0; virtual void S57_004082F0() = 0; virtual void S58_004082F0() = 0;
	virtual void S59_004082F0() = 0; virtual void S60_004082F0() = 0; virtual void S61_004082F0() = 0; virtual void S62_004082F0(int32_t id) = 0;
	virtual void S63_004082F0() = 0; virtual void S64_004082F0() = 0; virtual void S65_004082F0() = 0; virtual void S66_004082F0() = 0;
	virtual void S67_004082F0() = 0; virtual void S68_004082F0() = 0; virtual void S69_004082F0() = 0; virtual void S70_004082F0() = 0;
	virtual bool S71_004082F0(int32_t index) = 0; virtual void S72_004082F0() = 0; virtual void S73_004082F0() = 0; virtual void S74_004082F0() = 0;
	virtual void S75_004082F0() = 0; virtual void S76_004082F0() = 0; virtual void S77_004082F0() = 0; virtual void S78_004082F0() = 0;
	virtual void S79_004082F0() = 0; virtual void S80_004082F0() = 0; virtual void S81_004082F0() = 0; virtual void S82_004082F0() = 0;
	virtual void S83_004082F0() = 0; virtual void S84_004082F0() = 0; virtual void S85_004082F0() = 0; virtual void S86_004082F0() = 0;
	virtual void S87_004082F0() = 0; virtual void S88_004082F0() = 0; virtual void S89_004082F0() = 0; virtual void S90_004082F0() = 0;
	virtual void S91_004082F0() = 0; virtual void S92_004082F0() = 0; virtual void S93_004082F0() = 0; virtual void S94_004082F0() = 0;
	virtual void S95_004082F0() = 0; virtual void S96_004082F0() = 0; virtual void S97_004082F0() = 0; virtual void S98_004082F0() = 0;
	virtual void S99_004082F0() = 0; virtual void S100_004082F0() = 0; virtual void S101_004082F0() = 0; virtual void S102_004082F0() = 0;
	virtual void S103_004082F0() = 0; virtual void S104_004082F0() = 0; virtual void S105_004082F0() = 0; virtual void S106_004082F0() = 0;
	virtual void S107_004082F0() = 0; virtual void S108_004082F0() = 0; virtual void S109_004082F0() = 0; virtual void S110_004082F0() = 0;
	virtual void S111_004082F0() = 0; virtual void S112_004082F0() = 0; virtual void S113_004082F0() = 0; virtual void S114_004082F0() = 0;
	virtual void S115_004082F0() = 0; virtual void S116_004082F0() = 0; virtual void S117_004082F0() = 0; virtual void S118_004082F0() = 0;
	virtual void S119_004082F0() = 0; virtual void S120_004082F0() = 0; virtual void S121_004082F0() = 0; virtual void S122_004082F0() = 0;
	virtual void S123_004082F0() = 0; virtual void S124_004082F0() = 0; virtual void S125_004082F0() = 0; virtual void S126_004082F0() = 0;
	virtual void S127_004082F0() = 0; virtual void S128_004082F0() = 0; virtual void S129_004082F0() = 0; virtual void S130_004082F0() = 0;
	virtual void S131_004082F0() = 0; virtual void S132_004082F0() = 0; virtual void S133_004082F0() = 0; virtual void S134_004082F0() = 0;
	virtual void S135_004082F0() = 0; virtual void S136_004082F0() = 0; virtual void S137_004082F0() = 0; virtual void S138_004082F0() = 0;
	virtual void S139_004082F0() = 0; virtual void S140_004082F0() = 0; virtual void S141_004082F0() = 0; virtual void S142_004082F0() = 0;
	virtual void S143_004082F0() = 0; virtual void S144_004082F0() = 0; virtual void S145_004082F0() = 0; virtual void S146_004082F0() = 0;
	virtual void S147_004082F0() = 0; virtual void S148_004082F0() = 0; virtual void S149_004082F0() = 0; virtual void S150_004082F0() = 0;
};

class cISC4Advice_004082F0;
extern "C" void __cdecl RZStringSprintf_004082F0(cRZString *string, const char *format, ...);   // 0x0090F574

// the advisor system singleton (cISC4AdvisorSystem, global at 0x00B207C0)
class cSC4AdvisorSystemI_004082F0 : public cIGZUnknown
{
public:
	virtual bool S03() = 0; virtual bool S04() = 0; virtual bool S05_004082F0() = 0; virtual bool S06_004082F0() = 0;
	virtual bool S07_004082F0() = 0; virtual bool S08() = 0; virtual bool S09_004082F0() = 0;
	virtual cISCLua_004082F0 *GetScriptingContext_004082F0() = 0;             // +0x28
	virtual bool DoLink_004082F0(const cIGZString &s) = 0;           // +0x2C
	virtual bool S12() = 0; virtual bool S13_004082F0() = 0; virtual bool S14_004082F0() = 0; virtual bool S15_004082F0() = 0;
	virtual bool S16() = 0; virtual bool S17_004082F0() = 0;
	virtual bool PushContextAdvice_004082F0(cISC4Advice_004082F0 *a) = 0;     // +0x48
	virtual cISC4Advice_004082F0 *PopContextAdvice_004082F0() = 0;            // +0x4C
};

// effects manager singleton (global at 0x00B43DC4), only the used slots
class cSC4EffectsMgrI_004082F0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004082F0() = 0; virtual void S06_004082F0() = 0;
	virtual void S07_004082F0() = 0; virtual void S08() = 0; virtual void S09_004082F0() = 0; virtual void S10_004082F0() = 0;
	virtual void S11_004082F0() = 0; virtual void S12() = 0; virtual void S13_004082F0() = 0; virtual void S14_004082F0() = 0;
	virtual void S15_004082F0() = 0; virtual void S16() = 0; virtual void S17_004082F0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30_004082F0() = 0;
	virtual void S31_004082F0() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_004082F0() = 0; virtual void S38() = 0;
	virtual void S39_004082F0() = 0; virtual void S40() = 0; virtual void S41_004082F0() = 0; virtual void S42() = 0;
	virtual void S43_004082F0() = 0; virtual void S44_004082F0() = 0; virtual void S45_004082F0() = 0; virtual void S46_004082F0() = 0;
	virtual void S47(int32_t id) = 0; virtual void S48(int32_t id) = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53_004082F0() = 0; virtual void S54_004082F0() = 0;
	virtual void S55_004082F0() = 0; virtual void S56_004082F0() = 0; virtual void S57_004082F0() = 0; virtual void S58_004082F0() = 0;
	virtual void S59_004082F0() = 0; virtual void S60_004082F0() = 0; virtual void S61_004082F0() = 0; virtual void S62_004082F0() = 0;
	virtual void S63_004082F0() = 0; virtual void S64_004082F0() = 0; virtual void S65_004082F0() = 0; virtual void S66_004082F0() = 0;
	virtual void S67_004082F0() = 0; virtual void S68_004082F0() = 0; virtual void S69_004082F0() = 0; virtual void S70_004082F0() = 0;
	virtual void S71_004082F0() = 0; virtual void S72_004082F0() = 0; virtual void S73_004082F0() = 0; virtual void S74_004082F0() = 0;
	virtual void S75_004082F0() = 0; virtual void S76_004082F0() = 0; virtual void S77_004082F0() = 0; virtual void S78_004082F0() = 0;
	virtual void S79_004082F0() = 0; virtual void S80_004082F0() = 0; virtual void S81_004082F0() = 0; virtual void S82_004082F0() = 0;
	virtual void S83_004082F0() = 0; virtual void S84_004082F0() = 0; virtual void S85_004082F0() = 0; virtual void S86_004082F0() = 0;
	virtual void S87_004082F0() = 0; virtual void S88_004082F0() = 0; virtual void S89_004082F0() = 0; virtual void S90_004082F0() = 0;
	virtual void S91_004082F0() = 0; virtual void S92_004082F0() = 0; virtual void S93_004082F0() = 0; virtual void S94_004082F0() = 0;
	virtual void S95_004082F0() = 0; virtual void S96_004082F0() = 0; virtual void S97_004082F0() = 0; virtual void S98_004082F0() = 0;
	virtual void S99_004082F0() = 0; virtual void S100_004082F0() = 0; virtual void S101_004082F0() = 0; virtual void S102_004082F0() = 0;
	virtual void S103_004082F0() = 0; virtual void S104_004082F0() = 0; virtual void S105_004082F0() = 0; virtual void S106_004082F0() = 0;
	virtual void S107_004082F0() = 0; virtual void S108_004082F0() = 0; virtual void S109_004082F0() = 0; virtual void S110_004082F0() = 0;
	virtual void S111_004082F0() = 0; virtual void S112_004082F0() = 0; virtual void S113_004082F0() = 0; virtual void S114_004082F0() = 0;
	virtual void S115_004082F0() = 0; virtual void S116_004082F0() = 0; virtual void S117_004082F0() = 0; virtual void S118_004082F0() = 0;
	virtual void S119_004082F0() = 0; virtual void S120_004082F0() = 0; virtual void S121_004082F0() = 0; virtual void S122_004082F0() = 0;
	virtual void S123_004082F0() = 0; virtual void S124_004082F0() = 0; virtual void S125_004082F0() = 0; virtual void S126_004082F0() = 0;
	virtual void S127_004082F0() = 0; virtual void S128_004082F0() = 0; virtual void S129_004082F0() = 0; virtual void S130_004082F0() = 0;
	virtual void S131_004082F0() = 0; virtual void S132_004082F0() = 0; virtual void S133_004082F0() = 0; virtual void S134_004082F0() = 0;
	virtual void S135_004082F0() = 0; virtual void S136_004082F0() = 0; virtual void S137_004082F0() = 0; virtual void S138_004082F0() = 0;
	virtual void S139_004082F0() = 0; virtual void S140_004082F0() = 0; virtual void S141_004082F0() = 0; virtual void S142_004082F0() = 0;
	virtual void S143_004082F0() = 0; virtual void S144_004082F0() = 0; virtual void S145_004082F0() = 0; virtual void S146_004082F0() = 0;
	virtual void S147_004082F0() = 0; virtual void S148_004082F0() = 0; virtual void S149_004082F0() = 0; virtual void S150_004082F0() = 0;
};

extern cSC4AdvisorSystemI_004082F0 *gAdvisorSystem_004082F0;   // 0x00B207C0
extern cSC4EffectsMgrI_004082F0 *gEffectsMgr_004082F0;         // 0x00B43DC4
extern int gAdviceCounter_004082F0;
void __cdecl WriteSubject_004082F0(cIGZOStream_004082F0 *out, cISC4AdviceSubject_004082F0 *subject);        // 0x005D99A0
void __cdecl ReadSubject_004082F0(cIGZIStream_004082F0 *in, uint32_t iid, void *outPtr, int flags); // 0x005D9730
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_004082F0
{
	int32_t a, b, c;
	sTextKey_004082F0() : a(0), b(0), c(0) {}
};

class cTextRef_004082F0 : public cRZString
{
public:
	cTextRef_004082F0(const char *s);     // 0x00417A30
	cTextRef_004082F0(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey_004082F0(sTextKey_004082F0 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};

extern const char *gTitleKey_004082F0;    // 0x00B07C68
extern const char *gMessageKey_004082F0;  // 0x00B07C64

// interface cISC4Advice_004082F0 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_004082F0 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone_004082F0(cISC4Advice_004082F0 **out) = 0;
	virtual int32_t GetMood_004082F0() = 0;
	virtual int32_t GetPriority_004082F0() = 0;
	virtual bool GetTrigger_004082F0() = 0;
	virtual cIGZString *GetTriggerString_004082F0() = 0;
	virtual int32_t GetGUID_004082F0() = 0;
	virtual int32_t GetAdvisorID_004082F0() = 0;
	virtual int32_t SetAdvisorID_004082F0(int32_t id) = 0;
	virtual int32_t GetSessionID_004082F0() = 0;
	virtual bool SetFlags_004082F0(int32_t flags, bool on) = 0;
	virtual bool CheckFlags_004082F0(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays_004082F0() = 0;
	virtual int32_t GetTimeOutInDays_004082F0() = 0;
	virtual cIGZString *GetTextTitle_004082F0() = 0;
	virtual int32_t GetTextTitleGUID_004082F0() = 0;
	virtual cIGZString *GetTextMessage_004082F0() = 0;
	virtual int32_t GetTextMessageGUID_004082F0() = 0;
	virtual bool DoLink_004082F0(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged_004082F0() = 0;
	virtual bool SetEventSubject_004082F0(cISC4AdviceSubject_004082F0 *subject) = 0;
	virtual cISC4AdviceSubject_004082F0 *GetEventSubject_004082F0() = 0;
	virtual int32_t GetEventID_004082F0() = 0;
	virtual int32_t GetCommandID_004082F0() = 0;
	virtual bool UpdateText_004082F0() = 0;
};

class cSC4Advice_004082F0 : public cISC4Advice_004082F0, public cRZUnknown, public cIGZSerializable_004082F0
{
public:
	cSC4Advice_004082F0();                    // 0x004085D0
	virtual ~cSC4Advice_004082F0();           // 0x00408750

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool Clone_004082F0(cISC4Advice_004082F0 **out);
	virtual int32_t GetMood_004082F0();
	virtual int32_t GetPriority_004082F0();
	virtual bool GetTrigger_004082F0();
	virtual cIGZString *GetTriggerString_004082F0();
	virtual int32_t GetGUID_004082F0();
	virtual int32_t GetAdvisorID_004082F0();
	virtual int32_t SetAdvisorID_004082F0(int32_t id);
	virtual int32_t GetSessionID_004082F0();
	virtual bool SetFlags_004082F0(int32_t flags, bool on);
	virtual bool CheckFlags_004082F0(int32_t flags);
	virtual int32_t GetFrequencyInDays_004082F0();
	virtual int32_t GetTimeOutInDays_004082F0();
	virtual cIGZString *GetTextTitle_004082F0();
	virtual int32_t GetTextTitleGUID_004082F0();
	virtual cIGZString *GetTextMessage_004082F0();
	virtual int32_t GetTextMessageGUID_004082F0();
	virtual bool DoLink_004082F0(const cIGZString &name);
	virtual void NotifyGlobalEffectTriggerChanged_004082F0();
	virtual bool SetEventSubject_004082F0(cISC4AdviceSubject_004082F0 *subject);
	virtual cISC4AdviceSubject_004082F0 *GetEventSubject_004082F0();
	virtual int32_t GetEventID_004082F0();
	virtual int32_t GetCommandID_004082F0();
	virtual bool UpdateText_004082F0();
	virtual bool IsCurrent_004082F0();
	virtual bool refresh_text_004082F0();

	virtual bool Write(cIGZOStream_004082F0 &out);
	virtual bool Read(cIGZIStream_004082F0 &in);
	virtual uint32_t GetGZCLSID();

	bool get_raw_trigger_004082F0();          // 0x00408800

protected:
	std::vector<int> m10;
	cRZString m1c;
	cTextRef_004082F0 mTitle;                 // +0x30
	cTextRef_004082F0 mMessage;               // +0x50
	int32_t mFlags;                  // +0x70
	int32_t mAdvisorID;              // +0x74
	int32_t mPriority;               // +0x78
	int32_t mFrequency;              // +0x7C
	int32_t mTimeOut;                // +0x80
	int32_t mMood;                   // +0x84
	int32_t m88;
	int32_t mGUID;                   // +0x8C
	cRZString mTrigger;              // +0x90
	bool mA4;
	int32_t mEventID;                // +0xA8
	cRZAutoRefCount<cISC4AdviceSubject_004082F0> mSubject;   // +0xAC
	int32_t mSessionID;              // +0xB0
	int32_t mCommandID;              // +0xB4
	int32_t mLuaRef;                 // +0xB8
	std::list<int> mEffects;         // +0xBC
};

template <class T> inline T *W_addr_004082F0(T &r) { return &r; }
#pragma code_seg(".text$004082F0")
bool cSC4Advice_004082F0::Read(cIGZIStream_004082F0 &in)
{
    uint16_t version;
    version = version;
    in.GetUint16(version);
    in.GetSint32(m88);
    in.GetSint32(mGUID);
    in.GetSint32(mFlags);
    in.GetSint32(mAdvisorID);
    in.GetSint32(mPriority);
    in.GetSint32(mFrequency);
    in.GetSint32(mTimeOut);
    in.GetSint32(mMood);
    if (version > 3)
    {
        int32_t count;
        in.GetSint32(count);
        while (count)
        {
            int32_t item;
            --count;
            in.GetSint32(item);
            int32_t c_10 = item;
            mEffects.push_back(c_10);
        }
    }
    if (mSubject.p != 0)
    {
        cISC4AdviceSubject_004082F0 *old = mSubject.p;
        *W_addr_004082F0(mSubject.p) = 0;
        old->Release();
    }
    ReadSubject_004082F0(&in, 0x6A26D050, &mSubject.p, 0);
    SetFlags_004082F0(0x10, true);
    return mA4 = !in.GetError();
}
#pragma code_seg()
