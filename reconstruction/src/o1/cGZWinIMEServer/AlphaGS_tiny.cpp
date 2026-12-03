// flags: o1
// Tiny accessors of the framework window classes in 0x993600-0x997620 (names inferred). The
// fields are addressed by offset: each function belongs to a different class.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#define OFS(T, off) (*(T *)((char *)this + (off)))

class SubIf3
{
public:
	virtual void S0(); virtual void S1(); virtual void S2();
	virtual void Slot3(bool arg);
};

class Tiny
{
public:
	virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
	virtual void Slot4();
	uint32_t AddRef993645();
	void Refresh99364C();
	uint8_t Get993660();
	void Set993664(uint8_t v);
	uint8_t Get993673();
	void Set993677(uint8_t v);
	uint32_t Get993785();
	uint32_t Get993797();
	bool Test993858(uint32_t mask);
	uint32_t Get99386B();
	bool Test993933(uint32_t mask);
	uint32_t Get993946();
	uint32_t Release9939AC();
	void Refresh9935B6();
	uint32_t Release993B0C();
	uint32_t Get9944F2();
	uint32_t Get9949E4();
	int Width994A39();
	uint32_t Get994E6A();
	void Set994E71(uint32_t v);
	uint32_t Get994E7E();
	uint32_t Get994E85();
	void *Addr994EB9();
	void Set994ED7(uint32_t v);
	uint32_t Get994EE4();
	int Count994FF2();
	uint8_t Get995E67();
	void Set996D48(uint32_t v);
};

#pragma code_seg(".text$00993645")
uint32_t Tiny::AddRef993645() { return ++OFS(uint32_t, 0x24); }
#pragma code_seg(".text$0099364C")
void Tiny::Refresh99364C()
{
	Slot4();
	((SubIf3 *)((char *)this + 0xc))->Slot3(true);
}
#pragma code_seg(".text$00993660")
uint8_t Tiny::Get993660() { return OFS(uint8_t, 0x50); }
#pragma code_seg(".text$00993664")
void Tiny::Set993664(uint8_t v)
{
	if (OFS(uint8_t, 0x50) != v)
		OFS(uint8_t, 0x50) = v;
}
#pragma code_seg(".text$00993673")
uint8_t Tiny::Get993673() { return OFS(uint8_t, 0x5c); }
#pragma code_seg(".text$00993677")
void Tiny::Set993677(uint8_t v)
{
	if (OFS(uint8_t, 0x5c) != v)
		OFS(uint8_t, 0x5c) = v;
}
#pragma code_seg(".text$00993785")
uint32_t Tiny::Get993785() { return OFS(uint32_t, 0x160); }
#pragma code_seg(".text$00993797")
uint32_t Tiny::Get993797() { return OFS(uint32_t, 0x164); }
#pragma code_seg(".text$00993858")
bool Tiny::Test993858(uint32_t mask) { return (OFS(uint32_t, 0x298) & mask) != 0; }
#pragma code_seg(".text$0099386B")
uint32_t Tiny::Get99386B() { return OFS(uint32_t, 0x298); }
#pragma code_seg(".text$00993933")
bool Tiny::Test993933(uint32_t mask) { return (OFS(uint32_t, 0x12c) & mask) != 0; }
#pragma code_seg(".text$00993946")
uint32_t Tiny::Get993946() { return OFS(uint32_t, 0x12c); }
#pragma code_seg(".text$009939AC")
uint32_t Tiny::Release9939AC()
{
	if (OFS(uint32_t, 0x20) > 1)
		return --OFS(uint32_t, 0x20);
	Refresh9935B6();
	return 0;
}
#pragma code_seg(".text$00993B0C")
uint32_t Tiny::Release993B0C()
{
	if (OFS(uint32_t, 0x24) > 1)
		return --OFS(uint32_t, 0x24);
	Refresh99364C();
	return 0;
}
#pragma code_seg(".text$009944F2")
uint32_t Tiny::Get9944F2() { return OFS(uint32_t, 0xe8); }
#pragma code_seg(".text$009949E4")
uint32_t Tiny::Get9949E4() { return OFS(uint32_t, 0x150); }
#pragma code_seg(".text$00994A39")
int Tiny::Width994A39() { return OFS(int, 0xc) - OFS(int, 8); }
#pragma code_seg(".text$00994E6A")
uint32_t Tiny::Get994E6A() { return OFS(uint32_t, 0xf8); }
#pragma code_seg(".text$00994E71")
void Tiny::Set994E71(uint32_t v) { OFS(uint32_t, 0xf8) = v; }
#pragma code_seg(".text$00994E7E")
uint32_t Tiny::Get994E7E() { return OFS(uint32_t, 0x94); }
#pragma code_seg(".text$00994E85")
uint32_t Tiny::Get994E85() { return OFS(uint32_t, 0xf4); }
#pragma code_seg(".text$00994EB9")
void *Tiny::Addr994EB9() { return (char *)this + 0xdc; }
#pragma code_seg(".text$00994ED7")
void Tiny::Set994ED7(uint32_t v) { OFS(uint32_t, 0xac) = v; }
#pragma code_seg(".text$00994EE4")
uint32_t Tiny::Get994EE4() { return OFS(uint32_t, 0xac); }
#pragma code_seg(".text$00994FF2")
int Tiny::Count994FF2() { return (OFS(int, 0x34) - OFS(int, 0x30)) >> 2; }
#pragma code_seg(".text$00995E67")
uint8_t Tiny::Get995E67() { return OFS(uint8_t, 0x29); }
#pragma code_seg(".text$00996D48")
void Tiny::Set996D48(uint32_t v) { OFS(uint32_t, 0x78) = v; }
#pragma code_seg()
