struct I271_00499FB0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct R271_00499FB0 { I271_00499FB0 *p; ~R271_00499FB0() { if (p) p->Release(); } };
struct B271_00499FB0 { char pad[0x1e8]; ~B271_00499FB0(); };
struct C271_00499FB0 : B271_00499FB0 {
	R271_00499FB0 a, b, c, d;
	~C271_00499FB0();
};
#pragma code_seg(".text$00499FB0")
C271_00499FB0::~C271_00499FB0() {}
#pragma code_seg()
