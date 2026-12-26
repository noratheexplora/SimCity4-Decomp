// cSC4PropOccupantTerrainDecal constructor (class name from the neighbours in this area; members named after their offset).

// One component of a vector: a float with its own assignment (inferred; the binary copies it through integer registers
// and keeps the by-value copy of the fill value on the stack, which a plain float never does; same in 005A8ED0).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b231a0;                          // fill value of an unset vector component
struct cS3DVector2
{
	cVectorComponent component[2];
	cS3DVector2() { Fill(DAT_00b231a0); }
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 2; ++i)
			component[i] = value;
	}
};
// four words that the binary clears together after the vtables are set (type unknown)
struct sFourWords
{
	int field_0x00, field_0x04, field_0x08, field_0x0c;
	sFourWords() : field_0x00(0), field_0x04(0), field_0x08(0), field_0x0c(0) {}
};
template <class T> struct tAutoPointer { T *pointer; tAutoPointer() : pointer(0) {} };

class cBase0 { public: virtual void vfn_0(); };
class cBase1 { public: virtual void vfn_1(); };
class cBase2 { public: virtual void vfn_2(); };
class cBase3 { public: virtual void vfn_3(); };
class cBase4 { public: virtual void vfn_4(); int field_0x04[4]; };
class cBase5 { public: virtual void vfn_5(); };
class cSC4PropOccupant : public cBase0, public cBase1, public cBase2, public cBase3, public cBase4, public cBase5
{
public:
	cSC4PropOccupant();                                    // 0x5EE050
	char pad_0x28[0x68 - 0x28];
};
class cITerrainDecal { public: virtual void vfn_i(); };

class cSC4PropOccupantTerrainDecal : public cITerrainDecal, public cSC4PropOccupant
{
public:
	cSC4PropOccupantTerrainDecal();
	virtual void vfn_i();
	virtual void vfn_0();
	virtual void vfn_1();
	virtual void vfn_2();
	virtual void vfn_3();
	virtual void vfn_4();
	virtual void vfn_5();
private:
	int field_0x6c;
	sFourWords field_0x70;
	cS3DVector2 field_0x80;
	float field_0x88, field_0x8c;
	int field_0x90;
	float field_0x94;
	bool field_0x98, field_0x99, field_0x9a;
	tAutoPointer<int> field_0x9c;
};
#pragma code_seg(".text$005EE360")
cSC4PropOccupantTerrainDecal::cSC4PropOccupantTerrainDecal()
	: field_0x6c(-1), field_0x88(1.0f), field_0x8c(1.0f), field_0x90(0), field_0x94(1.0f),
	field_0x98(false), field_0x99(false), field_0x9a(false)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
