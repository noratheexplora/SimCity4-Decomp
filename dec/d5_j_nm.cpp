// flags: o1
// NM 0093FA5B: orig 737 B, ours 740 B; message switch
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
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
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

struct cMsgD5
{
	virtual void m0(); virtual void m1(); virtual void m2();
	virtual void Set(uint32_t id, int a, int b);   // 3
	virtual uint32_t GetU(uint32_t id);            // 4
	virtual void m5(); virtual void m6(); virtual void m7();
	virtual float GetF(uint32_t id);               // 8
};
struct cSink24D5
{
	virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
	virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11();
	virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16();
	virtual void On(int a);   // 17
	virtual void Off();       // 18
};
struct cRefD5 { void *p; };
struct cBeListD5
{
	struct Node { Node *next, *prev; };
	Node *head;
	void Clear();                     // 0x009677E6
	void PushBack(cRefD5 *ref);       // 0x0090DBCD
};
struct tSndValueD5 { virtual void v0(); uint32_t val; };
struct cKeyed3D5 { uint32_t a, b, c; };
struct cPropSrcD5
{
	virtual void m0(); virtual void m1(); virtual void m2();
	virtual void GetObject(const cKeyed3D5 *key, uint32_t iid, struct cMsgRefD5 *out);   // 3
	virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
	virtual bool Next(const uint32_t *key, tSndValueD5 *value);   // 8
};
struct cMsgRefD5
{
	cPropSrcD5 *p;
	cMsgRefD5(void *src);             // 0x00966956 (copy)
	void Release() { if (p) { cPropSrcD5 *q = p; p = 0; ((cMsgD5 *)q)->m2(); } }
};
struct cNotifyD5
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual void v39();
	virtual void v40();
	virtual void v41();
	virtual void v42();
	virtual bool S43();
	virtual void S44();
	virtual bool S45();
	virtual void v46();
	virtual bool S47(float f);
	virtual void v48();
	virtual bool S49(float f);
	virtual bool S50(float f);
	virtual bool S51(uint32_t v);
	virtual bool S52(uint32_t v);
	virtual bool S53(float f);
	uint32_t pad4, pad8;
	cMsgD5 *msg;       // +0xC
	cMsgD5 *msg2;      // +0x10
	cMsgD5 *msg3;      // +0x14
	char pad18[0xc];
	cSink24D5 *sink24;
	char pad28[8];
	cPropSrcD5 *list30;
	cBeListD5 list34;
	bool NotifyChanged(uint32_t id);
};

#pragma code_seg(".text$0093FA5B")
bool cNotifyD5::NotifyChanged(uint32_t id)
{
	switch (id)
	{
	case 0xff86fe79:
		return S53(msg->GetF(id));
	case 0xff444c9a:
	case 0xff3ec880:
	case 0xff469820:
	case 0xff4a01d6:
	case 0xff53dbf3:
	case 0xff90aac8:
	case 0xffc20061:
	case 0xffcc4d2d:
	case 0xffce9997:
		return S45();
	case 0xff0150f2:
		S47(msg->GetF(id));
		return true;
	case 0xff099db2:
	case 0xff3071b9:
		S44();
		return true;
	case 0xff0ad592:
		if (!S43())
			msg->Set(id, 0, 0);
		return true;
	case 0xff4c97be:
		{
			cMsgRefD5 ref((char *)list34.head->next + 8);
			list34.Clear();
			list34.PushBack((cRefD5 *)&ref);
			tSndValueD5 value;
			value.val = 0;
			uint32_t key = 0xff4c97be;
			while (ref.p->Next(&key, &value))
			{
				if (value.val == 0)
					break;
				cPropSrcD5 *src = list30;
				cKeyed3D5 k3;
				k3.a = 0xebfee345;
				k3.b = 0xfc45caf7;
				k3.c = value.val;
				ref.Release();
				src->GetObject(&k3, 0xebb10cdd, &ref);
				if (ref.p == 0)
					break;
				list34.PushBack((cRefD5 *)&ref);
				key = 0xff4c97be;
			}
			ref.Release();
			return S45();
		}
	case 0xff734343:
		return S49(msg->GetF(id));
	case 0xffa42951:
		return S52(msg->GetU(id));
	case 0xffa6a614:
	case 0xffaab623:
		S45();
		return true;
	case 0xffaec905:
		msg->GetU(id);
		msg3->Set(0, 2, 0);
		return true;
	case 0xffb36659:
		if (sink24)
		{
			if (msg->GetU(id))
				sink24->On(1);
			else
				sink24->Off();
		}
		return true;
	case 0xffbdb196:
		return S51(msg->GetU(id));
	case 0xffd3d39b:
		return S50(msg->GetF(id));
	}
	return true;
}
#pragma code_seg()
