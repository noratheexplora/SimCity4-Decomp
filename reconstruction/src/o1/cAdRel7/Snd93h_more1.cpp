// flags: o1
// Three small methods (names inferred):
// 0x00939254: QueryInterface of a class with one more interface id 0xEBB10CDD.
// 0x009385F3: count at +4 released; when it is 1 the object is deleted through slot 7.
// 0x009377AF: copies three dwords of a 12-byte record into +4, +8 and +0xC.
typedef unsigned int uint32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };

class cAdQ2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x00939254
	virtual uint32_t AddRef();
	virtual ~cAdQ2() {}
};

struct cAdRec12 { uint32_t a, b, c; };

class cAdRel7 : public Fill<7>
{
public:
	virtual void Slot7(int) = 0;
	uint32_t Release();          // 0x009385F3
	uint32_t refCount;           // +4
	uint32_t f8;
	uint32_t fc;
	bool CopyRec(const cAdRec12 &r);   // 0x009377AF (at +4 .. +0xC)
};

#pragma code_seg(".text$00939254")
bool cAdQ2::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
		*outPtr = this;
		AddRef();
		return true;
	case 0xEBB10CDD:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009385F3")
uint32_t cAdRel7::Release()
{
	if (refCount == 1)
	{
		Slot7(1);
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$009377AF")
bool cAdRel7::CopyRec(const cAdRec12 &r)
{
	refCount = r.a;
	f8 = r.b;
	fc = r.c;
	return true;
}

#pragma code_seg()
