// cSC4AdvisorHQ::update_variables (00415480)
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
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
#define PV_00415480(n) virtual void pv##n();
struct ICurve_00415480 {
    virtual int QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void SetRange(float, float);
};
struct ICOMDir_00415480 {
    PV_00415480(0) PV_00415480(1) PV_00415480(2)
    virtual bool GetClassObject(unsigned long, unsigned long, void*);
};
struct IFund_00415480 {
    PV_00415480(0) PV_00415480(1) PV_00415480(2) PV_00415480(3) PV_00415480(4) PV_00415480(5) PV_00415480(6) PV_00415480(7) PV_00415480(8) PV_00415480(9)
    virtual float* GetFunding();
};
struct IBudget_00415480 {
    PV_00415480(0) PV_00415480(1) PV_00415480(2) PV_00415480(3) PV_00415480(4) PV_00415480(5) PV_00415480(6) PV_00415480(7) PV_00415480(8) PV_00415480(9)
    PV_00415480(10) PV_00415480(11) PV_00415480(12) PV_00415480(13) PV_00415480(14) PV_00415480(15) PV_00415480(16) PV_00415480(17) PV_00415480(18) PV_00415480(19)
    PV_00415480(20) PV_00415480(21) PV_00415480(22) PV_00415480(23) PV_00415480(24) PV_00415480(25) PV_00415480(26) PV_00415480(27)
    virtual IFund_00415480* GetDepartment(unsigned long);
};
struct IScript_00415480 {
    PV_00415480(0) PV_00415480(1) PV_00415480(2) PV_00415480(3) PV_00415480(4) PV_00415480(5) PV_00415480(6) PV_00415480(7) PV_00415480(8) PV_00415480(9) PV_00415480(10) PV_00415480(11) PV_00415480(12)
    virtual void SetVar(const char*, double);
    virtual void SetCurve(const char*, double, ICurve_00415480*);
};
struct IHealth_00415480 {
    PV_00415480(0) PV_00415480(1) PV_00415480(2) PV_00415480(3) PV_00415480(4) PV_00415480(5) PV_00415480(6) PV_00415480(7) PV_00415480(8) PV_00415480(9)
    PV_00415480(10) PV_00415480(11) PV_00415480(12) PV_00415480(13) PV_00415480(14) PV_00415480(15) PV_00415480(16) PV_00415480(17) PV_00415480(18) PV_00415480(19)
    PV_00415480(20) PV_00415480(21) PV_00415480(22) PV_00415480(23) PV_00415480(24) PV_00415480(25) PV_00415480(26) PV_00415480(27) PV_00415480(28) PV_00415480(29) PV_00415480(30) PV_00415480(31)
    virtual double GetEducation();
    virtual double GetHealth();
    virtual unsigned char GetLifeExpectancy();
    PV_00415480(35) PV_00415480(36) PV_00415480(37) PV_00415480(38) PV_00415480(39) PV_00415480(40) PV_00415480(41) PV_00415480(42)
    virtual void GetEducationTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
    virtual void GetHealthTracts(unsigned*, unsigned*, unsigned*, unsigned*, float*, float*);
};
extern IBudget_00415480* g_pBudget415_00415480;
extern IScript_00415480* g_pScript415_00415480;
extern IHealth_00415480* g_pHealth415_00415480;
extern "C" ICOMDir_00415480* RZGetFramework415_00415480();
// TODO(layout): 0x2c-byte statistics block; the original never fills it before reading two fields
struct HospitalStatistics_00415480 { unsigned capacity; int field_0x04[3]; unsigned treated; int field_0x14[6]; };
struct AdvisorHQ_00415480 {
    void update_occupancy_00415480();
    void update_variables();
};
__forceinline ICurve_00415480** ReleaseAndGet_00415480(ICurve_00415480*& c)
{
    if (c) { ICurve_00415480* t = c; c = 0; t->Release(); }
    return &c;
}
#define SET_CURVE_00415480(T, NAME) \
    RZGetFramework415_00415480()->GetClassObject(0x6a26d049, 0x6a26d050, ReleaseAndGet_00415480(cur)); \
    cur->SetRange((float)T##Max, (float)T##Min); \
    script->SetCurve(NAME, T##Value, cur);
#pragma code_seg(".text$00415480")

void AdvisorHQ_00415480::update_variables()
{
    IBudget_00415480* budget = g_pBudget415_00415480;
    IScript_00415480* script = g_pScript415_00415480;
    IHealth_00415480* health = g_pHealth415_00415480;
    cRZString text;            // never used by the original either: only its buffer is allocated and freed
    HospitalStatistics_00415480 hospitals;
    ICurve_00415480* cur = 0;
    unsigned lowMin, lowMax; float lowValue; unsigned highMin, highMax; float highValue;
    script->SetVar("g_health_funding_p", *budget->GetDepartment(0x9188f42)->GetFunding() * 100.0f);
    script->SetVar("ga_life_exp", health->GetLifeExpectancy());
    script->SetVar("ga_health", health->GetHealth());
    script->SetVar("ga_education", health->GetEducation());
    health->GetHealthTracts(&lowMax, &lowMin, &highMax, &highMin, &lowValue, &highValue);
    SET_CURVE_00415480(low, "l_tract_life_exp_l")
    SET_CURVE_00415480(low, "l_tract_hq_l")
    SET_CURVE_00415480(high, "l_tract_life_exp_h")
    SET_CURVE_00415480(high, "l_tract_hq_h")
    script->SetVar("g_num_treated_patients", hospitals.treated);
    script->SetVar("g_health_capacity", hospitals.capacity);
    script->SetVar("g_education_funding_p", *budget->GetDepartment(0x9188f4c)->GetFunding() * 100.0f);
    health->GetEducationTracts(&lowMax, &lowMin, &highMax, &highMin, &lowValue, &highValue);
    SET_CURVE_00415480(low, "l_tract_eq_l")
    SET_CURVE_00415480(high, "l_tract_eq_h")
    update_occupancy_00415480();
    if (cur)
        cur->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
