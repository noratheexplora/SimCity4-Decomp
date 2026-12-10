// flags: o1
// Small methods of a browser-side service class (vtable 0x00ACCE48; inferred).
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


class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

struct cBrowserString_008F736E
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString_008F736E() { Construct(); }
	void CopyFrom_008F736E(const cBrowserString_008F736E &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString_008F736E(const cBrowserString_008F736E &o) { CopyFrom_008F736E(o, 0, (uint32_t)-1); }
	~cBrowserString_008F736E();  // 0x00414250 (cRZString's)
	cBrowserString_008F736E &operator=(const cBrowserString_008F736E &o);   // 0x00424380 (cRZString's)
};
struct cURL_008F736E { char data[0xc0]; cURL_008F736E(int a); ~cURL_008F736E(); };   // 0x00821C60, 0x008128A0
class cIGZWin
{
public:
	virtual void v0_008F736E();
	virtual void v1_008F736E();
	virtual void v2_008F736E();
	virtual bool v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30_008F736E : public std::string
{
	sStr30_008F736E() {}
	sStr30_008F736E(const sStr30_008F736E &o);
	sStr30_008F736E &operator=(const sStr30_008F736E &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem_008F736E
{
	sElem_008F736E();
	sElem_008F736E(const sElem_008F736E &o);
	~sElem_008F736E();
	sElem_008F736E &operator=(const sElem_008F736E &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString_008F736E s8_008F736E;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30_008F736E s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell_008F736E;
typedef std::list<cHtmlCell_008F736E *> L2_008F736E;
struct cIfA_008F736E
{
	virtual void v0_008F736E();
	virtual void v1_008F736E();
	virtual void v2_008F736E();
	virtual void v3();
	virtual void v4();
	virtual int v5_008F736E();
	virtual void v6_008F736E();
	virtual void v7_008F736E();
	virtual void v8_008F736E();
	virtual void v9();
	virtual void v10_008F736E();
	virtual void v11_008F736E();
	virtual bool v12_008F736E(int a);
};
struct cObjB_008F736E { char pad[0xe8]; cObjB_008F736E(); void F81cc10_008F736E(int a); virtual void v0_008F736E(); virtual void v1_008F736E(); virtual void v2_008F736E(); virtual void v3(); virtual void v4(); void F817a40_008F736E(int a); };   // 0x00817A40
struct cObjC_008F736E { void F8120b0_008F736E(int a); void F81cc10_008F736E(int a); };   // 0x008120B0
struct cObjD_008F736E { void F45e110_008F736E(); };        // 0x0045E110

class cA_008F736E
{
public:
	virtual void s0_008F736E();
	virtual void s1();
	virtual void s2();
	virtual bool s3_008F736E();
	virtual bool s4_008F736E();
	virtual bool s5_008F736E();
	virtual void s6_008F736E(cIfA_008F736E *p);
	virtual void s7_008F736E();
	virtual void s8_008F736E();
	virtual void s9_008F736E();
	virtual int s10_008F736E();
	virtual void s11_008F736E();
	virtual void s12_008F736E();
	virtual void s13_008F736E();
	virtual void s14_008F736E();
	virtual void s15_008F736E();
	virtual int s16_008F736E(cURL_008F736E *u, int a, int b, int c, int d);
	virtual int s17_008F736E(int a, int b, int c, int d, int e);
	virtual int s18_008F736E(int x);
	virtual sElem_008F736E *s19_008F736E(int x);
	virtual int s20_008F736E(int x);
	virtual int s21_008F736E(int x);
	virtual bool s22_008F736E(int id);
	virtual int s23_008F736E();
	virtual void s24_008F736E();
	virtual bool s25_008F736E(cIGZWin *w);
	virtual void s26_008F736E(cIGZWin *w);
	virtual void s27_008F736E();

	bool Init3_008F736E();
	bool Shutdown4_008F736E();
	bool S5_008F736E();
	void Set34_008F736E(cIfA_008F736E *p);
	int S10_008F736E();
	void SetB44_008F736E(bool b);
	bool GetB45_008F736E();
	void SetB45_008F736E(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA_008F736E *m34;
	char pad38[0x3c - 0x38];
	std::list<sElem_008F736E> l3c;
	std::list<sElem_008F736E> l40;
	bool b44;
	bool b45;
	char pad46[0x48 - 0x46];
	cIfA_008F736E *m48;
	cObjB_008F736E *m4c;
	cObjC_008F736E *m50;
	cIfA_008F736E *m54;
	L2_008F736E l58;
};


// ---- f56 additions: the service object itself (this = the +0 subobject) ----
class cIGZMessage2Std_008F736E
{
public:
	virtual void v0_008F736E(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Create(); virtual uint32_t GetType_008F736E(); virtual void SetType_008F736E(uint32_t t);
	virtual void v6_008F736E(); virtual void v7_008F736E(); virtual void v8_008F736E(); virtual void v9(); virtual void v10_008F736E(); virtual void v11_008F736E();
	virtual void SetVoid1_008F736E(void *p);          // 12 (+0x30)
	virtual void v13_008F736E(); virtual void v14_008F736E(); virtual void *GetVoid2_008F736E();
	virtual void SetData2_008F736E(int v);            // 16 (+0x40)
	virtual void SetVoid2_008F736E(void *p);          // 17 (+0x44)
	virtual void v18_008F736E(); virtual void v19_008F736E(); virtual void *GetVoid3_008F736E(); virtual void v21_008F736E();
	virtual void SetVoid3_008F736E(void *p);          // 22 (+0x58)
	virtual void v23_008F736E(); virtual void v24_008F736E(); virtual void v25_008F736E();
};
class cRZMessage2Standard_008F736E : public cIGZMessage2Std_008F736E
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard_008F736E();                    // 0x009134D6
	uint8_t data[0x2C - 4];
};
class cIGZMessageServer2_008F736E
{
public:
	virtual void v0_008F736E(); virtual void v1_008F736E(); virtual void v2_008F736E();
	virtual bool MessageSend_008F736E(cIGZMessage2Std_008F736E *m);   // 3
};
template <class T> class cRefB_008F736E
{
public:
	cRefB_008F736E(T *q);   // 0x004F20C0

	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sR3_008F736E { int a, b, c; };
struct cObjQ_008F736E { char pad[0x1c]; int f1c; bool F819170_008F736E(int id, std::string *s, unsigned idx); };   // 0x00819170
struct cIfB_008F736E
{
	virtual void w0_008F736E(); virtual void w1_008F736E(); virtual void w2_008F736E(); virtual void w3_008F736E(); virtual void w4_008F736E(); virtual void w5_008F736E();
	virtual void w6_008F736E(); virtual void w7_008F736E(); virtual void w8_008F736E();
	virtual void w9_008F736E(std::string *s, void *p);
};
struct cObjP_008F736E { cRZString &F8238D0(); };   // 0x008238D0
bool F918417_008F736E(const cRZString &in, cRZString &out);   // 0x00918417
struct cEIf4_008F736E { virtual void i4_0_008F736E(); };
struct cEIf8_008F736E { virtual void i8_0_008F736E(); };
struct cEPrimary_008F736E
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x008F687D
	virtual uint32_t AddRef();                               // 0x008F68C6
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Std_008F736E *msg);            // 0x008F698B
	virtual void v4(); virtual void v5_008F736E(); virtual void v6_008F736E(); virtual void v7_008F736E(); virtual void v8_008F736E(); virtual bool v9(cObjP_008F736E *o, int *out);
	virtual bool v10_008F736E(cObjQ_008F736E *o);
	virtual bool v11_008F736E(cIGZMessage2Std_008F736E *m); virtual bool v12_008F736E(cIGZMessage2Std_008F736E *m); virtual bool v13_008F736E(cIGZMessage2Std_008F736E *m); virtual bool v14_008F736E(cIGZMessage2Std_008F736E *m);
	virtual void v15_008F736E(cIGZMessageServer2_008F736E *srv, sElem_008F736E *e);     // 0x008F6A9A
	virtual void v16_008F736E(cIGZMessageServer2_008F736E *srv, void *a, void *b);   // 0x008F6B15
};
struct cObjC2_008F736E { char pad[0x48]; cObjC2_008F736E(); virtual void c0_008F736E(); virtual void c1_008F736E(); virtual void c2_008F736E(); void F8120b0_008F736E(int a); };
struct cNetCacheX_008F736E { cNetCacheX_008F736E(); virtual void c0_008F736E(); virtual void c1_008F736E(); virtual void c2_008F736E(); virtual void c3_008F736E(); virtual void c4_008F736E(); char pad[0x58]; };   // 0x008FD389
struct cJarX_008F736E { cJarX_008F736E(); virtual void c0_008F736E(); virtual void c1_008F736E(); virtual void c2_008F736E(); virtual void c3_008F736E(); virtual void c4_008F736E(); virtual void c5_008F736E(); virtual void c6_008F736E(); virtual void c7_008F736E(); virtual void c8_008F736E(); virtual void c9_008F736E(std::string *s, void *p); char pad[0x38]; };   // 0x008F9BAD
struct sCtorCS_008F736E { void C(); };   // 0x00930B91
struct sCtorL_008F736E { void C(const void *a); };   // 0x008F6D78
struct sCtorL2_008F736E { void C(const void *a); };   // 0x0093F7EB
struct cSysSvcBase_008F736E { uint32_t AddRef(); void Dtor_008F736E(); void Ctor_008F736E(uint32_t id, int prio); };   // 0x009297A0, 0x0091DD53   // cRZSystemService::AddRef, 0x009297A0
class cE_008F736E : public cEPrimary_008F736E, public cEIf4_008F736E, public cEIf8_008F736E
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual bool DoMessage(cIGZMessage2Std_008F736E *msg);
	virtual void v15_008F736E(cIGZMessageServer2_008F736E *srv, sElem_008F736E *e);
	virtual void v16_008F736E(cIGZMessageServer2_008F736E *srv, void *a, void *b);
	virtual bool v11_008F736E(cIGZMessage2Std_008F736E *m);
	virtual bool v13_008F736E(cIGZMessage2Std_008F736E *m);
	virtual bool v10_008F736E(cObjQ_008F736E *o);
	virtual bool v9(cObjP_008F736E *o, int *out);
	char pad0c[0x30 - 0xc];
	cRZCriticalSection cs;
	cIfB_008F736E *m38;
	void *p3c;
	std::list<sElem_008F736E> l3c;
	std::list<sElem_008F736E> l40;
	bool b48, b49;
	char pad4a[2];
	cNetCacheX_008F736E *m4c;
	cObjB_008F736E *m50;
	cObjC2_008F736E *m54;
	cJarX_008F736E *m58;
	L2_008F736E l5c;
	void Dtor_008F736E();   // 0x008F8992 (the body of the destructor)
	cE_008F736E *SDel_008F736E(unsigned flags);   // 0x008F8C3E
	cE_008F736E *Ctor_008F736E();   // 0x008F9BED
};


#pragma code_seg(".text$008F736E")
bool cE_008F736E::v9(cObjP_008F736E *o, int *out)
{
    cRZString s(o->F8238D0());
    cRZString t;
    *out = 3;
    bool r = true;
    if (F918417_008F736E(s, t))
    {
        t.MakeLower();
        if (t == ".html" || t == ".htm")
            *out = 1;
        else if (t == ".shtml" || t == ".asp" || t == ".plg")
            *out = 1;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
