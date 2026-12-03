//@@block 00407C50
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Advice_VT {        // vtable 00a808b8, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
struct cISC4Advice_VT {        // interface of cSC4Advice, 31 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int operator__();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
struct cIGZString_VT {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
struct cISC4AdviceSubject_VT {        // interface, 14 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int, int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int AsBool();   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int GetTractSize();   // +0x20
    virtual int GetUserContext();   // +0x24
    virtual int SetThickness(int);   // +0x28
    virtual int GetInstanceID();   // +0x2c
    virtual int SetInstanceID(int);   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cRZUnknown_VT {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int slot5();   // +0x14
};
struct cIGZSerializable_VT {        // interface, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4Advisor_VT {        // interface, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetTextTitle();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cSC4AdvisorSystem_00a82a70_VT {        // vtable 00a82a70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AdvisorSystem_00a82a88_VT {        // vtable 00a82a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
// near misses of w22_advice.cpp: Clone (0x407C50, register allocation of the zero constant), Read (0x4082F0, loop registers), constructor (0x4085D0, interleaving of the inlined cRZString member constructors)
// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable (vtable 0xA80884), members from +0x10.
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


class cIGZIStream;
class cIGZOStream;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
class cISC4AdviceSubject : public cIGZUnknown
{
public:
	virtual bool Slot3() = 0;
	virtual bool Slot4() = 0;
	virtual bool Slot5() = 0;
	virtual bool Slot6() = 0;
	virtual bool Slot7() = 0;
	virtual bool Slot8() = 0;
	virtual bool Slot9() = 0;
	virtual bool Slot10() = 0;
	virtual bool Slot11() = 0;
	virtual bool Slot12() = 0;
	virtual bool Clone(cISC4AdviceSubject **out) = 0;   // +0x34
};

// the Lua wrapper returned by the advisor system (only the slots used here)
class cISCLua : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual int32_t S06() = 0;
	virtual void S07(int32_t top) = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11(int32_t n) = 0; virtual void S12() = 0; virtual void S13() = 0; virtual bool S14(int32_t index) = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual bool S18(int32_t index) = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double S23(int32_t index) = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual bool S29(int32_t index) = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43(int32_t ref) = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual int32_t S51(int32_t nargs, int32_t nresults) = 0; virtual void S52() = 0; virtual void S53() = 0; virtual void S54() = 0;
	virtual void S55(const char *text, uint32_t length, const char *name) = 0; virtual void S56() = 0; virtual void S57() = 0; virtual void S58() = 0;
	virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0; virtual void S62(int32_t id) = 0;
	virtual void S63() = 0; virtual void S64() = 0; virtual void S65() = 0; virtual void S66() = 0;
	virtual void S67() = 0; virtual void S68() = 0; virtual void S69() = 0; virtual void S70() = 0;
	virtual bool S71(int32_t index) = 0; virtual void S72() = 0; virtual void S73() = 0; virtual void S74() = 0;
	virtual void S75() = 0; virtual void S76() = 0; virtual void S77() = 0; virtual void S78() = 0;
	virtual void S79() = 0; virtual void S80() = 0; virtual void S81() = 0; virtual void S82() = 0;
	virtual void S83() = 0; virtual void S84() = 0; virtual void S85() = 0; virtual void S86() = 0;
	virtual void S87() = 0; virtual void S88() = 0; virtual void S89() = 0; virtual void S90() = 0;
	virtual void S91() = 0; virtual void S92() = 0; virtual void S93() = 0; virtual void S94() = 0;
	virtual void S95() = 0; virtual void S96() = 0; virtual void S97() = 0; virtual void S98() = 0;
	virtual void S99() = 0; virtual void S100() = 0; virtual void S101() = 0; virtual void S102() = 0;
	virtual void S103() = 0; virtual void S104() = 0; virtual void S105() = 0; virtual void S106() = 0;
	virtual void S107() = 0; virtual void S108() = 0; virtual void S109() = 0; virtual void S110() = 0;
	virtual void S111() = 0; virtual void S112() = 0; virtual void S113() = 0; virtual void S114() = 0;
	virtual void S115() = 0; virtual void S116() = 0; virtual void S117() = 0; virtual void S118() = 0;
	virtual void S119() = 0; virtual void S120() = 0; virtual void S121() = 0; virtual void S122() = 0;
	virtual void S123() = 0; virtual void S124() = 0; virtual void S125() = 0; virtual void S126() = 0;
	virtual void S127() = 0; virtual void S128() = 0; virtual void S129() = 0; virtual void S130() = 0;
	virtual void S131() = 0; virtual void S132() = 0; virtual void S133() = 0; virtual void S134() = 0;
	virtual void S135() = 0; virtual void S136() = 0; virtual void S137() = 0; virtual void S138() = 0;
	virtual void S139() = 0; virtual void S140() = 0; virtual void S141() = 0; virtual void S142() = 0;
	virtual void S143() = 0; virtual void S144() = 0; virtual void S145() = 0; virtual void S146() = 0;
	virtual void S147() = 0; virtual void S148() = 0; virtual void S149() = 0; virtual void S150() = 0;
};

class cISC4Advice;
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574

// the advisor system singleton (cISC4AdvisorSystem, global at 0x00B207C0)
class cSC4AdvisorSystemI : public cIGZUnknown
{
public:
	virtual bool S03() = 0; virtual bool S04() = 0; virtual bool S05() = 0; virtual bool S06() = 0;
	virtual bool S07() = 0; virtual bool S08() = 0; virtual bool S09() = 0;
	virtual cISCLua *GetScriptingContext() = 0;             // +0x28
	virtual bool DoLink(const cIGZString &s) = 0;           // +0x2C
	virtual bool S12() = 0; virtual bool S13() = 0; virtual bool S14() = 0; virtual bool S15() = 0;
	virtual bool S16() = 0; virtual bool S17() = 0;
	virtual bool PushContextAdvice(cISC4Advice *a) = 0;     // +0x48
	virtual cISC4Advice *PopContextAdvice() = 0;            // +0x4C
};

// effects manager singleton (global at 0x00B43DC4), only the used slots
class cSC4EffectsMgrI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0; virtual void S28() = 0; virtual void S29() = 0; virtual void S30() = 0;
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43() = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47(int32_t id) = 0; virtual void S48(int32_t id) = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53() = 0; virtual void S54() = 0;
	virtual void S55() = 0; virtual void S56() = 0; virtual void S57() = 0; virtual void S58() = 0;
	virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0; virtual void S62() = 0;
	virtual void S63() = 0; virtual void S64() = 0; virtual void S65() = 0; virtual void S66() = 0;
	virtual void S67() = 0; virtual void S68() = 0; virtual void S69() = 0; virtual void S70() = 0;
	virtual void S71() = 0; virtual void S72() = 0; virtual void S73() = 0; virtual void S74() = 0;
	virtual void S75() = 0; virtual void S76() = 0; virtual void S77() = 0; virtual void S78() = 0;
	virtual void S79() = 0; virtual void S80() = 0; virtual void S81() = 0; virtual void S82() = 0;
	virtual void S83() = 0; virtual void S84() = 0; virtual void S85() = 0; virtual void S86() = 0;
	virtual void S87() = 0; virtual void S88() = 0; virtual void S89() = 0; virtual void S90() = 0;
	virtual void S91() = 0; virtual void S92() = 0; virtual void S93() = 0; virtual void S94() = 0;
	virtual void S95() = 0; virtual void S96() = 0; virtual void S97() = 0; virtual void S98() = 0;
	virtual void S99() = 0; virtual void S100() = 0; virtual void S101() = 0; virtual void S102() = 0;
	virtual void S103() = 0; virtual void S104() = 0; virtual void S105() = 0; virtual void S106() = 0;
	virtual void S107() = 0; virtual void S108() = 0; virtual void S109() = 0; virtual void S110() = 0;
	virtual void S111() = 0; virtual void S112() = 0; virtual void S113() = 0; virtual void S114() = 0;
	virtual void S115() = 0; virtual void S116() = 0; virtual void S117() = 0; virtual void S118() = 0;
	virtual void S119() = 0; virtual void S120() = 0; virtual void S121() = 0; virtual void S122() = 0;
	virtual void S123() = 0; virtual void S124() = 0; virtual void S125() = 0; virtual void S126() = 0;
	virtual void S127() = 0; virtual void S128() = 0; virtual void S129() = 0; virtual void S130() = 0;
	virtual void S131() = 0; virtual void S132() = 0; virtual void S133() = 0; virtual void S134() = 0;
	virtual void S135() = 0; virtual void S136() = 0; virtual void S137() = 0; virtual void S138() = 0;
	virtual void S139() = 0; virtual void S140() = 0; virtual void S141() = 0; virtual void S142() = 0;
	virtual void S143() = 0; virtual void S144() = 0; virtual void S145() = 0; virtual void S146() = 0;
	virtual void S147() = 0; virtual void S148() = 0; virtual void S149() = 0; virtual void S150() = 0;
};

extern cSC4AdvisorSystemI *gAdvisorSystem;   // 0x00B207C0
extern cSC4EffectsMgrI *gEffectsMgr;         // 0x00B43DC4
extern int gAdviceCounter;
void __cdecl WriteSubject(cIGZOStream *out, cISC4AdviceSubject *subject);        // 0x005D99A0
void __cdecl ReadSubject(cIGZIStream *in, uint32_t iid, void *outPtr, int flags); // 0x005D9730
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey
{
	int32_t a, b, c;
	sTextKey() : a(0), b(0), c(0) {}
};

class cTextRef : public cRZString
{
public:
	cTextRef(const char *s);     // 0x00417A30
	cTextRef(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	bool GetKey(sTextKey *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};

extern const char *gTitleKey;    // 0x00B07C68
extern const char *gMessageKey;  // 0x00B07C64

// interface cISC4Advice (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone(cISC4Advice **out) = 0;
	virtual int32_t GetMood() = 0;
	virtual int32_t GetPriority() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString *GetTriggerString() = 0;
	virtual int32_t GetGUID() = 0;
	virtual int32_t GetAdvisorID() = 0;
	virtual int32_t SetAdvisorID(int32_t id) = 0;
	virtual int32_t GetSessionID() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;
	virtual bool CheckFlags(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays() = 0;
	virtual int32_t GetTimeOutInDays() = 0;
	virtual cIGZString *GetTextTitle() = 0;
	virtual int32_t GetTextTitleGUID() = 0;
	virtual cIGZString *GetTextMessage() = 0;
	virtual int32_t GetTextMessageGUID() = 0;
	virtual bool DoLink(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged() = 0;
	virtual bool SetEventSubject(cISC4AdviceSubject *subject) = 0;
	virtual cISC4AdviceSubject *GetEventSubject() = 0;
	virtual int32_t GetEventID() = 0;
	virtual int32_t GetCommandID() = 0;
	virtual bool UpdateText() = 0;
};

class cSC4Advice : public cISC4Advice, public cRZUnknown, public cIGZSerializable
{
public:
	cSC4Advice();                    // 0x004085D0
	virtual ~cSC4Advice();           // 0x00408750

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool Clone(cISC4Advice **out);
	virtual int32_t GetMood();
	virtual int32_t GetPriority();
	virtual bool GetTrigger();
	virtual cIGZString *GetTriggerString();
	virtual int32_t GetGUID();
	virtual int32_t GetAdvisorID();
	virtual int32_t SetAdvisorID(int32_t id);
	virtual int32_t GetSessionID();
	virtual bool SetFlags(int32_t flags, bool on);
	virtual bool CheckFlags(int32_t flags);
	virtual int32_t GetFrequencyInDays();
	virtual int32_t GetTimeOutInDays();
	virtual cIGZString *GetTextTitle();
	virtual int32_t GetTextTitleGUID();
	virtual cIGZString *GetTextMessage();
	virtual int32_t GetTextMessageGUID();
	virtual bool DoLink(const cIGZString &name);
	virtual void NotifyGlobalEffectTriggerChanged();
	virtual bool SetEventSubject(cISC4AdviceSubject *subject);
	virtual cISC4AdviceSubject *GetEventSubject();
	virtual int32_t GetEventID();
	virtual int32_t GetCommandID();
	virtual bool UpdateText();
	virtual bool IsCurrent();
	virtual bool refresh_text();

	virtual bool Write(cIGZOStream &out);
	virtual bool Read(cIGZIStream &in);
	virtual uint32_t GetGZCLSID();

	bool get_raw_trigger();          // 0x00408800

protected:
	std::vector<int> m10;
	cRZString m1c;
	cTextRef mTitle;                 // +0x30
	cTextRef mMessage;               // +0x50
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
	cRZAutoRefCount<cISC4AdviceSubject> mSubject;   // +0xAC
	int32_t mSessionID;              // +0xB0
	int32_t mCommandID;              // +0xB4
	int32_t mLuaRef;                 // +0xB8
	std::list<int> mEffects;         // +0xBC
};

#pragma code_seg(".text$00407C50")
bool cSC4Advice::Clone(cISC4Advice **out)
{
    if (m88 && out)
    {
        *out = 0;
        cRZAutoRefCount<cISC4Advice> copy;
        cIGZCOM *com = GZCOM();
        void ** a_2 = copy.AsPPVoid();
        com->GetClassObject(static_cast<cIGZSerializable *>(this)->GetGZCLSID(), 0x8A09F5F5, a_2);
        if (copy)
        {
            if (copy->Init(m88))
            {
                copy->SetAdvisorID(GetAdvisorID());
                cISC4AdviceSubject *subject = GetEventSubject();
                cRZAutoRefCount<cIGZUnknown> clone;
                if (!subject || subject->Clone((cISC4AdviceSubject **)clone.AsPPVoid()))
                {
                    copy->SetEventSubject((cISC4AdviceSubject *)(cIGZUnknown *)clone);
                    *out = copy;
                    copy->AddRef();
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()





