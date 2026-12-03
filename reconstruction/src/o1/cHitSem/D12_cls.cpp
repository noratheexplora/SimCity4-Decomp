// flags: o1
// d12 small ctor/dtor leftovers
struct sStrB { sStrB(); };   // 0x00578390
struct cPropDescBaseD5 {
	virtual void v0(); virtual void v1();
	int a4; sStrB s8; char pad[0x10]; int a1c;
	cPropDescBaseD5();
};
#pragma code_seg(".text$009385D6")
cPropDescBaseD5::cPropDescBaseD5() : a4(0) { a1c = 0; }
#pragma code_seg()

struct tOpenRecordMapD { tOpenRecordMapD(); };   // 0x0096F57B
struct cPropMapImplD5 {
	virtual void v0(); virtual void v1();
	int a4; tOpenRecordMapD m8; char pad[8]; int a14;
	cPropMapImplD5();
};
#pragma code_seg(".text$00939237")
cPropMapImplD5::cPropMapImplD5() : a4(0) { a14 = 0; }
#pragma code_seg()

struct sRecM8 { ~sRecM8(); };   // 0x00938C85
struct f151CC12_1 {
	virtual void v0(); virtual void v1();
	int a4; sRecM8 m8; char pad[0x10];
	void Release();   // 0x00939040
	~f151CC12_1();
};
#pragma code_seg(".text$009393BD")
f151CC12_1::~f151CC12_1() { Release(); }
#pragma code_seg()
