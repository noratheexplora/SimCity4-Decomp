//@@block 0069E010
#include <list>
#include <string>
#include "cIGZString.h"

class cRZStr : public cIGZString, public std::string
{
public:
	cRZStr(const char *src);   // 0x00408480
	virtual ~cRZStr() {}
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
	uint32_t refCount;
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);
	double RandomDoubleUniform();
	uint32_t RandomUint32Uniform(uint32_t range);
	uint32_t state[8];
};

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cSC4PropValue { uint32_t v; uint32_t pad[6]; uint32_t z; };
class cIGZUnknown;
class cISC4NewsTarget { public: V4 V4 V1 V1 virtual void Post(cIGZString &s, cIGZUnknown *who, int flags); };
class cISC4City { public: V16 V16 V4 V4 V4 V1 V1 V1 virtual cISC4NewsTarget *GetNews(); };
class cISC4PropertyHolder;
class cISC4Occupant { public: V4 V1 V1 virtual cISC4PropertyHolder *GetPropertyHolder(); };
class cISC4Valued { public: V4 V4 V1 V1 virtual float *GetValue(); };
class cISC4PropManager { public: V16 V4 V4 V4 virtual cISC4Valued *Get(uint32_t id); V16 V4 V1 V1 virtual bool GetProp(cISC4PropertyHolder *, uint32_t, cSC4PropValue *); };
class cISC4Light { public: V16 V16 V1 V1 V1 virtual int GetState(); virtual void SetState(int); };
class cISC4LightManager { public: V4 V4 V4 V1 V1 virtual cISC4Light *Find(cISC4Occupant *); };
extern cISC4City *gCity;                 // 0x00B43CEC
extern cISC4PropManager *gPropManager;   // 0x00B43D64
extern cISC4LightManager *gLights;       // 0x00B43D08
extern const char *gNewsText;            // 0x00B0D1E8

class cSC4Self69
{
public:
	void Update();
	char pad[0x40];
	std::list<cIGZUnknown *> mNews;
	std::list<cISC4Occupant *> mOccupants;
};
#pragma code_seg(".text$0069E010")
void cSC4Self69::Update()
{
	if (!mNews.empty())
	{
		cRZRandom rng((uint32_t)-1);
		if (rng.RandomDoubleUniform() <= 0.01)
		{
			uint32_t idx = rng.RandomUint32Uniform(mNews.size());
			std::list<cIGZUnknown *>::iterator it = mNews.begin();
			while (it != mNews.end() && idx != 0)
			{
				++it;
				--idx;
			}
			if (it != mNews.end())
			{
				cIGZUnknown *who = *it;
				cISC4NewsTarget *news = gCity->GetNews();
				if (news)
				{
					cRZStr s(gNewsText);
					news->Post(s, who, 0);
				}
			}
		}
	}
	if (!mOccupants.empty())
	{
		cISC4PropManager *pm = gPropManager;
		std::list<cISC4Occupant *>::iterator end = mOccupants.end();
		for (std::list<cISC4Occupant *>::iterator it = mOccupants.begin(); it != end; ++it)
		{
			cISC4Occupant *o = *it;
			cSC4PropValue pv;
			pv.z = 0;
			if (pm->GetProp(o->GetPropertyHolder(), 0xaa59670c, &pv))
			{
				cISC4Valued *val = pm->Get(pv.v);
				if (val)
				{
					cISC4Light *light = gLights->Find(o);
					if (light)
					{
						if (*val->GetValue() < 0.5f)
						{
							if (light->GetState() == 0)
								light->SetState(2);
						}
						else
						{
							if (light->GetState() == 2)
								light->SetState(0);
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: wave19-c; model claude-opus-5-5
// improves: 0069E010
