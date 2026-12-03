// Small members of the graphic-system classes around 0x98DC40 (names inferred)
typedef unsigned int uint32_t;

struct SubIf1c
{
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4(); virtual void S5();
	virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16();
	virtual void Slot17();
};

class cGZGraphicSystemPart
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
	virtual void V8();
	virtual void SetBounds(int l, int t, int r, int b);   // slot 9
	void Forward98DF90(uint32_t arg);
	uint32_t Dec98DFA0();
	bool NonZero98DFB0();
	void Adjust98DFC0(bool dec);
	bool SetRect98DD70(const int *rect);
	virtual bool Fn98D9C0(bool);
	char pad04[0x1c - 4];
	SubIf1c sub1c;
	char pad20[0x28 - 0x20];
	int v28;
	char pad2c[0x34 - 0x2c];
	bool flag34;
	char pad35[0x38 - 0x35];
	int v38;
	char pad3c[0x48 - 0x3c];
	uint32_t v48;
};

#pragma code_seg(".text$0098DF90")
void cGZGraphicSystemPart::Forward98DF90(uint32_t arg) { sub1c.Slot17(); }
#pragma code_seg(".text$0098DFA0")
uint32_t cGZGraphicSystemPart::Dec98DFA0() { return --v48; }
#pragma code_seg(".text$0098DFB0")
bool cGZGraphicSystemPart::NonZero98DFB0() { return v48 > 0; }
#pragma code_seg(".text$0098DFC0")
void cGZGraphicSystemPart::Adjust98DFC0(bool dec)
{
	if (dec)
		v28--;
	else
		v28++;
}
#pragma code_seg()
