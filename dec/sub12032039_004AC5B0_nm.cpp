//@@block 004AC5B0
#include <new>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)

extern void* PTR_00a80810[];
struct cRZString {
	void** vt; std::string s; int rc;
	cRZString() { vt = PTR_00a80810; rc = 0; }
	~cRZString() { vt = PTR_00a80810; }
};

struct cIGZIStream {
	virtual bool QueryInterface(uint32_t iid, void** out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1(s3)
	virtual bool GetSint8(char* p);
	virtual bool GetUint8(uint8_t* p);
	V1(s6)
	virtual bool GetUint16(uint16_t* p);
	virtual bool GetSint32(int* p);
	virtual bool GetUint32(uint32_t* p);
	V1(s10) V1(s11)
	virtual bool GetFloat32(float* p);
	virtual bool GetFloat64(double* p);
	V1(s14)
	virtual bool GetGZStr(cRZString* s);
	V1(s16) V1(s17)
	virtual bool GetError();
};

struct cISerializable { V1(s0) V1(s1) virtual uint32_t Release(); V1(s3) virtual bool Read(cIGZIStream* s); };

struct cConn {
	virtual bool QueryInterface(uint32_t iid, void** out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cConn();
	void* operator new(unsigned n);
	char data[0x40];
};
struct cDealSer { V4(s) virtual bool Read(cIGZIStream* s); };
struct cDeal {
	virtual bool QueryInterface(uint32_t iid, void** out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V16(a) V16(b) V1(d0) V1(d1)
	virtual void SetFlag(uint32_t flag, bool on);
	cDealSer ser;
	cDeal();
	void* operator new(unsigned n);
	char data[0x78];
};

template <class T> struct cRZAutoRefCount {
	T* p;
	__forceinline cRZAutoRefCount(T* o) : p(o) { if (p) p->AddRef(); }
	__forceinline cRZAutoRefCount(const cRZAutoRefCount& o) : p(o.p) { if (p) p->AddRef(); }
	__forceinline ~cRZAutoRefCount() { if (p) p->Release(); }
};
template <class T> struct cRZRef {
	T* p;
	__forceinline cRZRef(T* o) : p(o) { p->AddRef(); }
	__forceinline cRZRef(const cRZRef& o) : p(o.p) { p->AddRef(); }
	__forceinline ~cRZRef() { p->Release(); }
};

struct cIGZAllocatorService { V1(s0) V1(s1) V1(s2) virtual void* Allocate(uint32_t n); };
struct cIGZFramework { V4(s) V1(s4) virtual bool GetSystemService(uint32_t a, uint32_t b, void* out); };
cIGZFramework* RZGetFramework();
struct cAllocHold { cIGZAllocatorService* p; ~cAllocHold(); };

template <class T, cIGZAllocatorService** G> struct cGZList {
	struct Node { Node* next; Node* prev; T v; };
	Node* head;
	__forceinline static void* Allocate(uint32_t n)
	{
		if (!*G) {
			cAllocHold h;
			h.p = 0;
			cIGZFramework* fw = RZGetFramework();
			if (fw) fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &h.p);
			*G = h.p;
		}
		return (*G)->Allocate(n);
	}
	__forceinline void push_back(const T& x)
	{
		Node* pos = head;
		Node* n = (Node*)Allocate(sizeof(Node));
		new (&n->v) T(x);
		Node* pr = pos->prev;
		n->next = pos;
		n->prev = pr;
		pr->next = n;
		pos->prev = n;
	}
};
extern cIGZAllocatorService* g_ConnAlloc;
extern cIGZAllocatorService* g_DealAlloc;

struct cCityTrade { uint32_t id; int a; int b; int c; };
struct cPt3 { float x, y, z; };

extern "C" { void* FUN_0090cf54(unsigned); void FUN_0090cf63(void*); }
template <class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
template <class T> struct cVec {
	T* _M_start; T* _M_finish; T* _M_end_of_storage;
	__forceinline void push_back(const T& x)
	{
		if (_M_finish != _M_end_of_storage) {
			new (_M_finish) T(x);
			++_M_finish;
		} else {
			T* pos = _M_finish;
			const uint32_t old = _M_finish - _M_start;
			const uint32_t len = old + Max(old, (uint32_t)1);
			T* ns = len != 0 ? (T*)FUN_0090cf54(len * sizeof(T)) : 0;
			T* nf = ns;
			for (T* f = _M_start; f != pos; ++f, ++nf)
				new (nf) T(*f);
			new (nf) T(x);
			++nf;
			if (_M_start) FUN_0090cf63(_M_start);
			_M_start = ns;
			_M_finish = nf;
			_M_end_of_storage = ns + len;
		}
	}
};
struct cIntMap { int& operator[](const uint32_t& k); char pad[0xc]; };
struct cPtMap { cVec<cPt3>& operator[](const int& k); char pad[0xc]; };
struct cStats { double a, b, c, d, e; };
struct cStatsPair { int first; int pad; cStats second; };
struct cStatsNode { int color; void* parent; void* left; void* right; cStatsPair v; };
struct cStatsIns { cStatsNode* it; bool ok; };
struct cStatsMap { cStatsIns insert(const cStatsPair& p); char pad[0xc]; };

struct cRegistry { int WhichToGUID(int id); };
struct cSC4App { V16(a) V16(b) V16(c) V1(d0) virtual cRegistry* GetRegistry(); };
extern cSC4App* g_App;
void ReadVariant(cIGZIStream* s, int* out);
bool SC4LoadString(cRZString* out, uint32_t g, uint32_t i, int l);
struct cIGZLanguageManager { V4(s) V1(s4) V1(s5) V1(s6) virtual int GetLanguage(); };
cIGZLanguageManager* RZGetLanguageManager();
struct cResKey;
struct cResource { V1(s0) V1(s1) V1(s2) virtual cResKey* GetKey(); };
struct cDBSegment { V1(s0) V1(s1) virtual uint32_t Release(); V16(a) V4(b) V1(c0) V1(c1) virtual cResource* GetResource(); };
bool SC4ReadStringRecord(cResKey* key, uint32_t id, int lang, cRZString* out);

struct cSC4RegionalCity {
	char pad00[0xc];
	int f0c, f10, f14, f18, f1c, f20, f24;
	float f28;
	char f2c;
	int f30;
	cIntMap m34, m40, m4c;
	float f58[12];
	cGZList<cRZAutoRefCount<cConn>, &g_ConnAlloc> m88;
	cVec<cCityTrade> v8c;
	int f98;
	uint32_t f9c;
	int fa0, fa4, fa8, fac;
	uint32_t fb0;
	char padb4[0x14];
	cRZString sc8, sdc, sf0, s104, s118, s12c;
	float f140, f144, f148;
	cRZString s14c;
	uint8_t f160;
	int f164;
	double f168, f170;
	cStatsMap m178;
	cGZList<cRZRef<cDeal>, &g_DealAlloc> m184;
	int pad188;
	cPtMap m18c;
	bool Read(cIGZIStream* s);
	__forceinline void ReadDeal(cIGZIStream* s)
	{
		cDeal* deal = new cDeal;
		if (deal) deal->AddRef();
		if (deal->ser.Read(s))
			m184.push_back(cRZRef<cDeal>(deal));
		deal->SetFlag(0x80, true);
		deal->Release();
	}
};
extern double g_Zero;

#pragma code_seg(".text$004AC5B0")
bool cSC4RegionalCity::Read(cIGZIStream* s)
{
	uint16_t version;
	uint32_t i;
	s->GetUint16(&version);
	if (version > 13)
		goto fail;
	s->GetSint32(&f0c);
	s->GetSint32(&f10);
	s->GetSint32(&f14);
	s->GetSint32(&f18);
	s->GetSint32(&f1c);
	s->GetSint32(&f20);
	s->GetSint32(&f24);
	if (version >= 11) {
		float f;
		s->GetFloat32(&f);
		f28 = f;
	} else if (version == 10) {
		float f;
		s->GetFloat32(&f);
		f28 = f * 0.01f;
	} else {
		f28 = 0.5f;
	}
	s->GetSint8(&f2c);
	{
	uint8_t tag;
	int type = 2;
	if (version >= 13) {
		s->GetUint8(&tag);
		type = tag;
	}
	ReadVariant(s, &f98);
	s->GetUint32(&f9c);
	s->GetSint32(&fa0);
	s->GetSint32(&fa4);
	s->GetSint32(&fa8);
	s->GetSint32(&fac);
	s->GetUint32(&fb0);
	s->GetUint8(&f160);
	s->GetGZStr(&sc8);
	s->GetGZStr(&sdc);
	s->GetGZStr(&sf0);
	s->GetGZStr(&s104);
	s->GetGZStr(&s14c);
	s->GetGZStr(&s118);
	s->GetGZStr(&s12c);
	s->GetFloat32(&f140);
	s->GetFloat32(&f144);
	s->GetFloat32(&f148);
	s->GetSint32(&f164);
	if (f160)
		f30 = type;
	}
	cSC4App* app = g_App;
	f164 = app->GetRegistry()->WhichToGUID(f164);

	uint32_t n34;
	s->GetUint32(&n34);
	if (n34 > 0x20000000)
		goto fail;
	for (uint32_t i = 0; i < n34; i++) {
		uint32_t key;
		int val;
		s->GetUint32(&key);
		s->GetSint32(&val);
		m34[key] = val;
	}
	uint32_t n40;
	s->GetUint32(&n40);
	if (n40 > 0x20000000)
		goto fail;
	for (uint32_t i = 0; i < n40; i++) {
		uint32_t key;
		int val;
		s->GetUint32(&key);
		s->GetSint32(&val);
		m40[key] = val;
	}
	uint32_t n4c;
	s->GetUint32(&n4c);
	if (n4c > 0x20000000)
		goto fail;
	for (uint32_t i = 0; i < n4c; i++) {
		uint32_t key;
		int val;
		s->GetUint32(&key);
		s->GetSint32(&val);
		m4c[key] = val;
	}
	uint32_t nf;
	s->GetUint32(&nf);
	if (nf > 12)
		goto fail;
	for (uint32_t i = 0; i < nf; i++)
		s->GetFloat32(&f58[i]);

	uint32_t nConn;
	s->GetUint32(&nConn);
	if (nConn > 0x100000)
		goto fail;
	for (i = 0; i < nConn; i++) {
		cConn* conn = new cConn;
		m88.push_back(cRZAutoRefCount<cConn>(conn));
		cISerializable* ser = 0;
		if (conn->QueryInterface(0xe4fda3d4, (void**)&ser))
			ser->Read(s);
		if (ser)
			ser->Release();
	}

	uint32_t nTrade;
	s->GetUint32(&nTrade);
	if (nTrade > 0x100000)
		goto fail;
	for (i = 0; i < nTrade; i++) {
		uint32_t id;
		s->GetUint32(&id);
		cCityTrade t;
		t.id = id;
		s->GetSint32(&t.a);
		s->GetSint32(&t.b);
		ReadVariant(s, &t.c);
		v8c.push_back(t);
	}

	s->GetFloat64(&f168);
	s->GetFloat64(&f170);
	uint32_t nStats;
	s->GetSint32((int*)&nStats);
	if (nStats > 0x100000) {
fail:
		return false;
	}
	{
		cStats z;
		z.a = g_Zero; z.b = g_Zero; z.c = g_Zero; z.d = g_Zero; z.e = g_Zero;
		cStatsPair p;
		p.second = z;
		while (nStats--) {
			int key;
			s->GetSint32(&key);
			p.first = key;
			cStats& st = m178.insert(p).it->v.second;
			s->GetFloat64(&st.a);
			s->GetFloat64(&st.b);
			s->GetFloat64(&st.d);
			s->GetFloat64(&st.c);
			s->GetFloat64(&st.e);
		}
	}

	int nDeals;
	s->GetSint32(&nDeals);
	while (nDeals--)
		ReadDeal(s);
	s->GetSint32(&nDeals);
	while (nDeals--)
		ReadDeal(s);

	if (version >= 12) {
		uint32_t nOuter;
		s->GetUint32(&nOuter);
		while (nOuter--) {
			uint32_t key;
			uint32_t nInner;
			s->GetUint32(&key);
			s->GetUint32(&nInner);
			cVec<cPt3>& v = m18c[key];
			while (nInner--) {
				cPt3 pt;
				s->GetFloat32(&pt.x);
				s->GetFloat32(&pt.y);
				s->GetFloat32(&pt.z);
				v.push_back(pt);
			}
		}
	}

	if (!f160)
		SC4LoadString(&sc8, 0x6a231eaa, 0xaa738c4e, 0);
	int lang = RZGetLanguageManager()->GetLanguage();
	cDBSegment* seg = 0;
	s->QueryInterface(0x4999a8f5, (void**)&seg);
	cResKey* key = 0;
	cDBSegment* sg = seg;
	if (sg) {
		seg->Release();
		cResource* r = sg->GetResource();
		if (r)
			key = r->GetKey();
	}
	cRZString str;
	if (SC4ReadStringRecord(key, 0x6aaee931, lang, &str))
		sc8.s = str.s;
	if (SC4ReadStringRecord(key, 0x6aaee932, lang, &str))
		sf0.s = str.s;
	return !s->GetError();
}
#pragma code_seg()
// submitted: wave21-a; model claude-opus-5-5
// fixes-bug: best draft reads the connection count before GetUint32 (uninitialised n), and its RC_READ_DEAL macro braces nest the second deal loop and the version>=12 block inside the first deal loop; also wrong vtable slot for the deal SetFlag
// improves: 004AC5B0
