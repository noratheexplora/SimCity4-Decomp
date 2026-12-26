// Constructor of a class derived from the one at 0x5B2B50 (names inferred, fields named after their offset).
// One component of a vector: a float with its own assignment (inferred; the binary copies it through integer registers
// and keeps the by-value copy of the fill value on the stack, which a plain float never does; same in 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b22d40;                          // fill value of an unset vector component
struct cS3DVector3
{
	cVectorComponent component[3];
	cS3DVector3() { Fill(DAT_00b22d40); }
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 3; ++i)
			component[i] = value;
	}
};

class cBase0 { public: virtual void vfn_0(); };
class cBase1 { public: virtual void vfn_1(); };
class cParent : public cBase0, public cBase1
{
public:
	cParent();                                             // 0x5B2B50
	char pad_0x08[0x220 - 0x08];
};
struct sState
{
	int field_0x00, field_0x04, field_0x08;
	bool valid;
	sState() : field_0x00(0), field_0x04(0), field_0x08(0), valid(true) {}
};
struct sValues
{
	int field_0x00, field_0x04, field_0x08, field_0x0c, field_0x10, field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24;
	bool field_0x28;
	sValues() : field_0x00(0), field_0x04(0), field_0x08(0), field_0x0c(0), field_0x10(0), field_0x14(0), field_0x18(0),
		field_0x1c(0), field_0x20(0), field_0x24(0), field_0x28(false) {}
};
class cChild005A8ED0 : public cParent
{
public:
	cChild005A8ED0();
	virtual void vfn_0();
	virtual void vfn_1();
private:
	sState state;                                          // +0x220
	sValues values;                                        // +0x230
	cS3DVector3 field_0x25c;
	float field_0x268;
	char pad_0x26c[0x278 - 0x26c];
	int field_0x278;
};
#pragma code_seg(".text$005A8ED0")
cChild005A8ED0::cChild005A8ED0() : field_0x268(10.0f), field_0x278(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
