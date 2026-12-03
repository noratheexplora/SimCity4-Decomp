#include <list>
#include "gzcom.h"
struct G1724M28_004D9560_004D9560 { char b[0x28]; ~G1724M28_004D9560_004D9560(); }; // dtor 0x00A6D837
struct G1724M20_004D9560_004D9560 { char b[0x20]; ~G1724M20_004D9560_004D9560(); }; // dtor 0x00A6D837
struct G1724R_004D9560_004D9560 { cIGZUnknown *p; ~G1724R_004D9560_004D9560() { if (p) p->Release(); } };
struct G1724B_004D9560_004D9560 { virtual void V0_004D9560(); bool init; char pad[0x23]; ~G1724B_004D9560_004D9560(); }; // dtor 0x005FAFC0
struct __declspec(novtable) G1724I_004D9560_004D9560 { virtual void W0_004D9560() = 0; };
struct G1724_004D9560_004D9560 : G1724B_004D9560_004D9560, G1724I_004D9560_004D9560 {
	char pad2[0xc0 - 0x2c];
	G1724M28_004D9560_004D9560 a;
	G1724R_004D9560_004D9560 r1, r2;
	char pad3[0x108 - 0xf0];
	G1724M20_004D9560_004D9560 b;
	std::list<int> l;
	void Shutdown(); // 0x004D8DD0
	~G1724_004D9560_004D9560();
	virtual void V0_004D9560();
	virtual void W0_004D9560();
};
#pragma code_seg(".text$004D9560")
G1724_004D9560_004D9560::~G1724_004D9560_004D9560()
{
	if (init)
		Shutdown();
}
#pragma code_seg()
