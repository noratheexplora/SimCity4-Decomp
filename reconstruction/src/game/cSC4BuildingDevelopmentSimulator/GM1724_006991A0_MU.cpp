#include <map>
#include "gzcom.h"
template <int N> struct Idx_006991A0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_006991A0<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx_006991A0<0>) = 0; };
struct G1724D_006991A0_006991A0 : cIGZUnknown {
	virtual void Init(int x) = 0; // 0x0c
};
struct G1724Dev_006991A0_006991A0 : G1724D_006991A0_006991A0 {
	G1724Dev_006991A0_006991A0(); // 0x006B7310
	char pad[0x13c - 4];
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init(int x);
};
struct G1724Q_006991A0_006991A0 : Fill<25> { virtual int Get68() = 0; };
struct G1724G_006991A0_006991A0 : Fill<6> { virtual G1724Q_006991A0_006991A0 *Get1C() = 0; };
extern G1724G_006991A0_006991A0 *gG1724Sim_006991A0_006991A0; // 0x00B43D5C
void F_005FD480_006991A0(int x, int what, uint32_t *out); // 0x005FD480
typedef std::map<uint32_t, G1724D_006991A0_006991A0 *> G1724MapT_006991A0_006991A0;
struct G1724M_006991A0_006991A0 : G1724MapT_006991A0_006991A0 {
	iterator Find(const uint32_t &k); // 0x00497520
	G1724D_006991A0_006991A0 *&At(const uint32_t &k); // 0x00497A00
};
struct G1724ML_006991A0_006991A0 : std::map<long, long> {
	long &At(const long &k); // 0x00429760
};
struct G1724_006991A0_006991A0 {
	char pad[0x5c];
	G1724M_006991A0_006991A0 devs;
	char pad2[0xb0 - 0x5c - sizeof(G1724M_006991A0_006991A0)];
	G1724ML_006991A0_006991A0 counts;
	void CreateDeveloper(int x);
};
#pragma code_seg(".text$006991A0")
void G1724_006991A0_006991A0::CreateDeveloper(int x)
{
	uint32_t id = 0;
	F_005FD480_006991A0(x, 0x21, &id);
	if (id != 0) {
		{
		G1724MapT_006991A0_006991A0::iterator it = devs.Find(id);
		if (it != devs.end()) {
			(*it).second->Init(x);
		} else {
			G1724D_006991A0_006991A0 *d = new G1724Dev_006991A0_006991A0;
			d->AddRef();
			d->Init(x);
			devs.At(id) = d;
		}
		}
		G1724G_006991A0_006991A0 *g = gG1724Sim_006991A0_006991A0;
		counts.At(id) = g->Get1C()->Get68();
	}
}
#pragma code_seg()
