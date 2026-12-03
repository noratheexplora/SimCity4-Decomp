// flags: o1
// Constructor of a service class whose vptr stores are done by an inline base constructor (names inferred).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct SysSvcQ134 { uint32_t vp0, vp4; char pad[0x1c - 8]; SysSvcQ134(uint32_t, int); };
struct XB134 { uint32_t vp; XB134() { vp = 0xadc078; } };
struct B20q134 { bool b20; B20q134() { uint32_t *s = (uint32_t *)((char *)this - 0x20); s[0] = 0xadc1ec; s[1] = 0xadc1d4; s[7] = 0xadc128; b20 = false; } };
struct HM134 { void ctorD(); char d[0x14]; };
struct LB134 { void ctorD(char &); char d[4]; };
struct Svc9988BF134 : SysSvcQ134, XB134, B20q134
{
	uint32_t d24, d28;
	HM134 m2c, m40, m54, m68, m7c;
	LB134 m90; uint32_t d94;
	Svc9988BF134();
};
#pragma code_seg(".text$009988BF")
Svc9988BF134::Svc9988BF134() : SysSvcQ134(0xc2c2eb0f, 0), d24(0), d28(0)
{
	m2c.ctorD();
	m40.ctorD();
	m54.ctorD();
	m68.ctorD();
	m7c.ctorD();
	char a;
	m90.ctorD(a);
	d94 = 0x2ee;
}

// 0x00991890 / 0x009918A0: forwarders to virtuals of the base 0x4C bytes back
class GZWinBase134
{
public:
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
	virtual void Slot6();
	virtual void Slot7();
};
class GZWinPart134 { public: void Fwd991890(); void Fwd9918A0(); virtual void V0(); char pad[0x4c]; };
#pragma code_seg(".text$00991890")
void GZWinPart134::Fwd991890() { ((GZWinBase134 *)((char *)this - 0x4c))->Slot6(); }
#pragma code_seg(".text$009918A0")
void GZWinPart134::Fwd9918A0() { ((GZWinBase134 *)((char *)this - 0x4c))->Slot7(); }
#pragma code_seg()
