// flags: o1
// NM 00969BF2 cClassDC1F73D6::S3: orig 486 B, ours 502 B, 22 diff lines; early-return block and register order
#include <string>
#include <list>
#include <algorithm>
#include "gzcom.h"

struct cResRef
{
	cResRef() : p(0) {}
	~cResRef()
	{
		if (p)
			p->Release();
	}
	void Reset(uint32_t v);   // 0x0094909A
	cIGZUnknown *p;
};

void __cdecl RZFree(void *p);   // 0x005E5620

// request key passed to the resource service slot 0x80 (4 dwords)
struct sPropReq { uint32_t type; uint32_t key; uint32_t a; cIGZUnknown *svc; };

struct cResSvc : public cIGZUnknown
{
	virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
	virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
	virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
	virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
	virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
	virtual bool Find(sPropReq *req, void **out);   // slot 0x80
};

// the three handler objects tried in turn (vtable: [0] Run, [8] Destroy, [0x11] IsValid)
struct cPropHandler
{
	virtual bool Run(uint32_t a, uint32_t b);
	virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual void h5();
	virtual void h6(); virtual void h7();
	virtual void Destroy();
	virtual void h9(); virtual void h10(); virtual void h11(); virtual void h12(); virtual void h13();
	virtual void h14(); virtual void h15(); virtual void h16();
	virtual bool IsValid();
};
struct cPropHandlerA : public cPropHandler
{
	cPropHandlerA(uint32_t type, uint32_t key, uint32_t a);   // 0x0096C5AA
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0xfec - 4];
};
struct cPropHandlerB : public cPropHandler
{
	cPropHandlerB(uint32_t type, uint32_t key, uint32_t a);   // 0x0096C152
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0xda0 - 4];
};
struct cPropHandlerC : public cPropHandler
{
	cPropHandlerC(uint32_t type, uint32_t key, uint32_t a);   // 0x0096BD94
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0x48 - 4];
};

struct cPropSvc2 : public cIGZUnknown
{
	virtual bool GetService(uint32_t type, uint32_t iid, void **out);   // slot 3
	virtual void p4(); virtual void p5();
};
struct cPropSvcIface : public cIGZUnknown
{
	virtual void q3(); virtual void q4();
	virtual void SetRequest(sPropReq *req);   // slot 5 (0x14)
	virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10();
	virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15();
	virtual void q16();
	virtual bool IsValid();   // 0x44
};
cPropSvc2 *GetPropFramework();   // 0x0090DDF1

class cClassDC1F73D6
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool S3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

	uint32_t refCount;          // +4
	cResRef res;                // +8
	std::list<uint32_t> keys;   // +0xC
};

#pragma code_seg(".text$00969BF2")
bool cClassDC1F73D6::S3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    cResRef ref;
    std::list<uint32_t>::iterator it = keys.begin();
    std::list<uint32_t>::iterator end = keys.end();
    uint32_t type = 0x2026960b;
    uint32_t key;
    bool r;
    bool r_226 = false;
    if (it != end)
    {
        while (1)
        {
            sPropReq req;
            key = *it;
            req.svc = res.p;
            req.type = type;
            req.key = key;
            req.a = a;
            if (ref.p)
            {
                cIGZUnknown *old = ref.p;
                ref.p = 0;
                old->Release();
            }
            if (((cResSvc *)res.p)->Find(&req, (void **)&ref.p))
            {
                break;
            }
            it++;
            if (it == end)
            {
                break;
            }
        }
        if (it == end)
        {
            return false;
        }
        {
            cPropHandler *h = new cPropHandlerA(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree(h);
        }
        {
            cPropHandler *h = new cPropHandlerB(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree(h);
        }
        {
            cResRef p2;
            cPropSvc2 *fw = GetPropFramework();
            if (0 != p2.p)
            {
                cIGZUnknown *old = p2.p;
                p2.p = 0;
                old->Release();
            }
            if (fw->GetService(0x3cec2b47, 0x3afd825f, (void **)&p2.p))
            {
                sPropReq req2;
                req2.type = type;
                req2.key = key;
                req2.a = a;
                ((cPropSvcIface *)p2.p)->SetRequest(&req2);
                if (((cPropSvcIface *)p2.p)->IsValid())
                {
                    r = ((cPropHandler *)p2.p)->Run(d, e);
                    return r;
                }
                p2.Reset(0);
            }
        }
        {
            cPropHandler *h = new cPropHandlerC(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree(h);
        }
        r_226 = false;
    }
    return r_226;
}
#pragma code_seg()
