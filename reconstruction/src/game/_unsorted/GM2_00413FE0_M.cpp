typedef unsigned int uint32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();
template <class T, uint32_t iid, uint32_t srv>
struct cSvcP
{
	T *p;
	cSvcP() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP();
	operator T *() const { return p; }
};
struct cIMemSvc : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
typedef cSvcP<cIMemSvc, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
extern cIMemSvc *gMemSvc;  // 0x00B207E4 (name inferred)
struct ONode;
struct OList
{
	ONode *head;
	void Clear();     // 0x413E60
	~OList();
};
#pragma code_seg(".text$00413FE0")
OList::~OList()
{
	Clear();
	ONode *h = head;
	if (!gMemSvc)
	{
		cMemSvcP s;
		gMemSvc = s;
	}
	gMemSvc->Free(h);
}
#pragma code_seg()
