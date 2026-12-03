#include <vector>
#include "gzcom.h"
struct G1724V_005EA440_005EA440 : std::vector<unsigned long> {
	G1724V_005EA440_005EA440 &Assign(const std::vector<unsigned long> &o); // 0x00462C10
};
struct __declspec(novtable) G1724I_005EA440_005EA440 { virtual void A0_005EA440() = 0; };
struct G1724Z_005EA440_005EA440 { int v; G1724Z_005EA440_005EA440() : v(0) {} };
struct G1724R_005EA440_005EA440 : cIGZUnknown { G1724Z_005EA440_005EA440 rc; };
struct G1724_005EA440_005EA440 : G1724I_005EA440_005EA440, G1724R_005EA440_005EA440 {
	G1724V_005EA440_005EA440 v;
	G1724_005EA440_005EA440(const std::vector<unsigned long> &o);
	virtual void A0_005EA440();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
#pragma code_seg(".text$005EA440")
G1724_005EA440_005EA440::G1724_005EA440_005EA440(const std::vector<unsigned long> &o)
{
	v.Assign(o);
}
#pragma code_seg()
