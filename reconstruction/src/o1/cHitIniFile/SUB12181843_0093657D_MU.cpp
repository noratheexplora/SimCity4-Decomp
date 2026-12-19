// flags: o1
// NM 0093657D: orig 394 B, ours 396 B; LoadResourceSpec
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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


template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
	operator T*() const { return srv; }
protected:
	T *srv;
};
class cIGZSvcBB1BD9A8_0093657D
{
public:
	virtual void v0_0093657D(); virtual void v1_0093657D(); virtual void v2_0093657D(); virtual void v3(); virtual void Shutdown();
	virtual void v5_0093657D();
	virtual void v6_0093657D(); virtual void v7_0093657D(); virtual void v8_0093657D(); virtual void v9_0093657D(); virtual void v10_0093657D(); virtual void v11_0093657D();
	virtual void v12_0093657D(); virtual void v13_0093657D(); virtual void v14_0093657D(); virtual void v15_0093657D(); virtual void v16_0093657D(); virtual void v17_0093657D();
	virtual void v18_0093657D(); virtual void v19_0093657D(); virtual void v20_0093657D(); virtual void v21_0093657D(); virtual void v22_0093657D(); virtual void v23_0093657D();
	virtual void v24_0093657D(); virtual void v25_0093657D(); virtual void v26_0093657D(); virtual void v27_0093657D(); virtual void v28_0093657D(); virtual void v29_0093657D();
	virtual void v30_0093657D(); virtual void v31_0093657D(); virtual void v32_0093657D(); virtual void v33_0093657D(); virtual void v34_0093657D(); virtual void v35_0093657D();
	virtual void v36_0093657D(); virtual void v37_0093657D(); virtual void v38_0093657D(); virtual void v39_0093657D(); virtual void v40_0093657D(); virtual void v41_0093657D();
	virtual void v42_0093657D(); virtual void v43_0093657D();
	virtual void GetResource(int id, uint32_t iid, void **out);   // 44 (0xb0)
};
struct IResObjD5_0093657D
{
	virtual void v0_0093657D(); virtual void v1_0093657D();
	virtual void Release();   // 2
	virtual bool Load(int id, const cRZString *spec, int flag);   // 3
};
struct IResSinkD5_0093657D
{
	virtual void v0_0093657D(); virtual void v1_0093657D(); virtual void v2_0093657D(); virtual void v3(); virtual void v4(); virtual void v5_0093657D();
	virtual void v6_0093657D(); virtual void v7_0093657D(); virtual void v8_0093657D(); virtual void v9_0093657D(); virtual void v10_0093657D(); virtual void v11_0093657D();
	virtual void v12_0093657D(); virtual void v13_0093657D(); virtual void v14_0093657D(); virtual void v15_0093657D(); virtual void v16_0093657D(); virtual void v17_0093657D();
	virtual void v18_0093657D(); virtual void v19_0093657D(); virtual void v20_0093657D(); virtual void v21_0093657D(); virtual void v22_0093657D(); virtual void v23_0093657D();
	virtual void v24_0093657D(); virtual void v25_0093657D(); virtual void v26_0093657D(); virtual void v27_0093657D();
	virtual void Register(IResObjD5_0093657D *o);   // 28 (0x70)
};
struct cResManPtrD5_0093657D { cResManPtrD5_0093657D(); ~cResManPtrD5_0093657D(); IResSinkD5_0093657D *p; };   // 0x004496C0 / 0x004495C0
extern const char gPrefixD5_0093657D[];   // 0x00B169DC

struct cResHolderD5_0093657D
{
	IResObjD5_0093657D *p;
	cResHolderD5_0093657D() : p(0) {}
	~cResHolderD5_0093657D() { if (p) p->Release(); }
};
struct cSndIniD5_0093657D
{
	char pad[0x54];
	cRZString prefix;     // +0x54
	bool LoadResourceSpec(int id, const cRZString *spec);
};

#pragma code_seg(".text$0093657D")
bool cSndIniD5_0093657D::LoadResourceSpec(int id, const cRZString *spec)
{
    cRZString s(*spec, 0, (uint32_t)-1);
    s.SplitToken(";");
    s.Trim();
    if (s.BeginsWith(gPrefixD5_0093657D, 0xf))
    {
        s = cRZString(s, 0xf, (uint32_t)-1);
        s = *(std::string *)(&prefix) + (std::string &)s;
    }
    cRZSysServPtrGame<cIGZSvcBB1BD9A8_0093657D, 0xBB1BD9A8, 0x1B2CE671> svc;
    if (svc)
    {
        cResHolderD5_0093657D out;
        svc->GetResource(id, 0x656b8f0c, (void **)&out.p);
        if (!out.p->Load(id, &s, 1))
            return false;
        cResManPtrD5_0093657D rm;
        if (rm.p)
        {
            rm.p->Register(out.p);
        }
    }
    return true;
}




#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
