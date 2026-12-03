//@@block 0043F6E0
void operator_delete_0090cf63(void *p);
struct IR { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct Sub { void D_0090d990(); };
extern char PTR_a861b8[], PTR_a861a4[], PTR_a86194[], PTR_a86190[], PTR_a86178[], PTR_a86160[], PTR_a8615c[];
extern int DAT_00b20e88;
struct G1305RP_43F6E0 { IR *p; __forceinline ~G1305RP_43F6E0() { if (p) p->Rel(); } };
struct G1305BF_43F6E0 { void *p; __forceinline ~G1305BF_43F6E0() { if (p) operator_delete_0090cf63(p); } };
struct G1305B0_43F6E0 { virtual void b0(); };
struct G1305B4_43F6E0 { virtual void b4(); };
struct G1305B8_43F6E0 { virtual void b8(); };
struct G1305BC_43F6E0 { virtual void bc(); __forceinline ~G1305BC_43F6E0() { DAT_00b20e88 = 0; } };
struct G1305B10_43F6E0 { virtual void b10(); };
struct G1305B14_43F6E0 { virtual void b14(); ~G1305B14_43F6E0(); };
struct O : G1305B0_43F6E0, G1305B4_43F6E0, G1305B8_43F6E0, G1305BC_43F6E0, G1305B10_43F6E0, G1305B14_43F6E0 {
	int pad18[(0x30 - 0x18) / 4];
	G1305RP_43F6E0 f30;
	G1305BF_43F6E0 f34;
	int pad38[2];
	G1305RP_43F6E0 f40;
	virtual void b0(); virtual void b4(); virtual void b8(); virtual void bc(); virtual void b10(); virtual void b14();
	~O();
};
#pragma code_seg(".text$0043F6E0")
O::~O()
{
}
#pragma code_seg()





