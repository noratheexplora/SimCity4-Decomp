// flags: o1
// NM 00969BF2 cClassDC1F73D6_00969BF2::S3: orig 486 B, ours 502 B, 22 diff lines; early-return block and register order
#include <string>
#include <list>
#include <algorithm>
#include "gzcom.h"

struct cResRef_00969BF2
{
	cResRef_00969BF2() : p(0) {}
	~cResRef_00969BF2()
	{
		if (p)
			p->Release();
	}
	void Reset(uint32_t v);   // 0x0094909A
	cIGZUnknown *p;
};

void __cdecl RZFree_00969BF2(void *p);   // 0x005E5620

// request key passed to the resource service slot 0x80 (4 dwords)
struct sPropReq_00969BF2 { uint32_t type; uint32_t key; uint32_t a; cIGZUnknown *svc; };

struct cResSvc_00969BF2 : public cIGZUnknown
{
	virtual void s3_00969BF2(); virtual void s4_00969BF2(); virtual void s5_00969BF2(); virtual void s6_00969BF2(); virtual void s7_00969BF2();
	virtual void s8_00969BF2(); virtual void s9_00969BF2(); virtual void s10_00969BF2(); virtual void s11_00969BF2(); virtual void s12_00969BF2();
	virtual void s13_00969BF2(); virtual void s14_00969BF2(); virtual void s15_00969BF2(); virtual void s16_00969BF2(); virtual void s17_00969BF2();
	virtual void s18_00969BF2(); virtual void s19_00969BF2(); virtual void s20_00969BF2(); virtual void s21_00969BF2(); virtual void s22_00969BF2();
	virtual void s23_00969BF2(); virtual void s24_00969BF2(); virtual void s25_00969BF2(); virtual void s26_00969BF2(); virtual void s27_00969BF2();
	virtual void s28_00969BF2(); virtual void s29_00969BF2(); virtual void s30_00969BF2(); virtual void s31_00969BF2();
	virtual bool Find(sPropReq_00969BF2 *req, void **out);   // slot 0x80
};

// the three handler objects tried in turn (vtable: [0] Run, [8] Destroy, [0x11] IsValid)
struct cPropHandler_00969BF2
{
	virtual bool Run(uint32_t a, uint32_t b);
	virtual void h1_00969BF2(); virtual void h2_00969BF2(); virtual void h3_00969BF2(); virtual void h4_00969BF2(); virtual void h5_00969BF2();
	virtual void h6_00969BF2(); virtual void h7_00969BF2();
	virtual void Destroy();
	virtual void h9_00969BF2(); virtual void h10_00969BF2(); virtual void h11_00969BF2(); virtual void h12_00969BF2(); virtual void h13_00969BF2();
	virtual void h14_00969BF2(); virtual void h15_00969BF2(); virtual void h16_00969BF2();
	virtual bool IsValid();
};
struct cPropHandlerA_00969BF2 : public cPropHandler_00969BF2
{
	cPropHandlerA_00969BF2(uint32_t type, uint32_t key, uint32_t a);   // 0x0096C5AA
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0xfec - 4];
};
struct cPropHandlerB_00969BF2 : public cPropHandler_00969BF2
{
	cPropHandlerB_00969BF2(uint32_t type, uint32_t key, uint32_t a);   // 0x0096C152
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0xda0 - 4];
};
struct cPropHandlerC_00969BF2 : public cPropHandler_00969BF2
{
	cPropHandlerC_00969BF2(uint32_t type, uint32_t key, uint32_t a);   // 0x0096BD94
	static void *operator new(size_t n);   // 0x005E55E0
	char body[0x48 - 4];
};

struct cPropSvc2_00969BF2 : public cIGZUnknown
{
	virtual bool GetService(uint32_t type, uint32_t iid, void **out);   // slot 3
	virtual void p4_00969BF2(); virtual void p5_00969BF2();
};
struct cPropSvcIface_00969BF2 : public cIGZUnknown
{
	virtual void q3_00969BF2(); virtual void q4_00969BF2();
	virtual void SetRequest(sPropReq_00969BF2 *req);   // slot 5 (0x14)
	virtual void q6_00969BF2(); virtual void q7_00969BF2(); virtual void q8_00969BF2(); virtual void q9_00969BF2(); virtual void q10_00969BF2();
	virtual void q11_00969BF2(); virtual void q12_00969BF2(); virtual void q13_00969BF2(); virtual void q14_00969BF2(); virtual void q15_00969BF2();
	virtual void q16_00969BF2();
	virtual bool IsValid();   // 0x44
};
cPropSvc2_00969BF2 *GetPropFramework_00969BF2();   // 0x0090DDF1

class cClassDC1F73D6_00969BF2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool S3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

	uint32_t refCount;          // +4
	cResRef_00969BF2 res;                // +8
	std::list<uint32_t> keys;   // +0xC
};

#pragma code_seg(".text$00969BF2")
bool cClassDC1F73D6_00969BF2::S3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    cResRef_00969BF2 ref;
    std::list<uint32_t>::iterator it = keys.begin();
    std::list<uint32_t>::iterator end = keys.end();
    uint32_t type = 0x2026960b;
    uint32_t key;
    bool r;
    bool r_226 = false;
    if (it != end)
    {
        for (; it != end; ++it)
        {
            sPropReq_00969BF2 req;
            key = *it;
            req.type = type;
            req.key = key;
            req.a = a;
            req.svc = res.p;
            if (ref.p)
            {
                cIGZUnknown *old = ref.p;
                ref.p = 0;
                old->Release();
            }
            if (((cResSvc_00969BF2 *)req.svc)->Find(&req, (void **)&ref.p))
            {
                break;
            }
        }
        if (it == end)
        {
            return false;
        }
        {
            cPropHandler_00969BF2 *h = new cPropHandlerA_00969BF2(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree_00969BF2(h);
        }
        {
            cPropHandler_00969BF2 *h = new cPropHandlerB_00969BF2(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree_00969BF2(h);
        }
        {
            cResRef_00969BF2 p2;
            cPropSvc2_00969BF2 *fw = GetPropFramework_00969BF2();
            if (0 != p2.p)
            {
                cIGZUnknown *old = p2.p;
                p2.p = 0;
                old->Release();
            }
            if (fw->GetService(0x3cec2b47, 0x3afd825f, (void **)&p2.p))
            {
                sPropReq_00969BF2 req2;
                req2.type = type;
                req2.key = key;
                req2.a = a;
                ((cPropSvcIface_00969BF2 *)p2.p)->SetRequest(&req2);
                if (((cPropSvcIface_00969BF2 *)p2.p)->IsValid())
                {
                    r = ((cPropHandler_00969BF2 *)p2.p)->Run(d, e);
                    return r;
                }
                p2.Reset(0);
            }
        }
        {
            cPropHandler_00969BF2 *h = new cPropHandlerC_00969BF2(type, key, a);
            if (h->IsValid())
            {
                r = h->Run(d, e);
                return r;
            }
            h->Destroy();
            RZFree_00969BF2(h);
        }
        r_226 = false;
    }
    return r_226;
}
#pragma code_seg()
// submitted: e3-b; model claude-fable-5-2
