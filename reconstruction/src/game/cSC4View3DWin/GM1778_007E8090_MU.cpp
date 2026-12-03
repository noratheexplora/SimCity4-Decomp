#include "gzcom.h"
template <int N> struct Idx_007E8090 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_007E8090<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx_007E8090<0>) = 0; };
struct G1778Msg_007E8090_007E8090 : cIGZUnknown {
	virtual void s3_007E8090(); virtual void s4_007E8090();
	virtual void SetType(uint32_t t); // 0x14
	virtual void s6_007E8090(); virtual void s7_007E8090(); virtual void s8_007E8090(); virtual void s9_007E8090(); virtual void s10_007E8090(); virtual void s11_007E8090();
	virtual void SetA(uint32_t v); // 0x30
	virtual void s13_007E8090(); virtual void s14_007E8090(); virtual void s15_007E8090(); virtual void s16_007E8090();
	virtual void SetObj(cIGZUnknown *p); // 0x44
	virtual void s18_007E8090(); virtual void s19_007E8090(); virtual void s20_007E8090(); virtual void s21_007E8090(); virtual void s22_007E8090();
	virtual void s23_007E8090(); virtual void s24_007E8090(); virtual void s25_007E8090(); virtual void s26_007E8090(); virtual void s27_007E8090();
	virtual void s28_007E8090(); virtual void s29_007E8090(); virtual void s30_007E8090(); virtual void s31_007E8090(); virtual void s32_007E8090();
	virtual void SetB(uint32_t v); // 0x84
};
struct G1778MsgBase_007E8090_007E8090 : G1778Msg_007E8090_007E8090 {
	G1778MsgBase_007E8090_007E8090(); // 0x009134D6
	static void *operator new(unsigned int n); // 0x009133DA
	char pad[0x2c - 4];
};
struct G1778MsgImpl_007E8090_007E8090 : G1778MsgBase_007E8090_007E8090 {
	cIGZUnknown *obj;
	G1778MsgImpl_007E8090_007E8090() : obj(0) {}
	void Hold(cIGZUnknown *p) {
		cIGZUnknown *old = obj;
		if (p != old) {
			if (p) p->AddRef();
			obj = p;
			if (old) old->Release();
		}
	}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct G1778MS_007E8090_007E8090 : cIGZUnknown { virtual void s3_007E8090(); virtual bool Post(G1778Msg_007E8090_007E8090 *m, int f) = 0; };
extern G1778MS_007E8090_007E8090 *gG1778MS_007E8090_007E8090; // 0x00B43CCC
#pragma code_seg(".text$007E8090")
void __stdcall G1778_Send_007E8090_007E8090(uint32_t a, cIGZUnknown *b)
{
	G1778MS_007E8090_007E8090 *ms = gG1778MS_007E8090_007E8090;
	if (ms) {
		G1778MsgImpl_007E8090_007E8090 *m = new G1778MsgImpl_007E8090_007E8090;
		if (m) m->AddRef();
		m->SetType(0x9c8b8ea);
		m->SetA(a);
		m->SetB(a);
		m->SetObj(b);
		m->Hold(b);
		ms->Post(m, 0);
		m->Release();
	}
}
#pragma code_seg()
