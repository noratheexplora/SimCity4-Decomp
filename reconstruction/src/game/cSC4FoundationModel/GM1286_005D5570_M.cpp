//@@block 005D5570
struct Rec_005D5570 { unsigned long id; };
struct Ref_005D5570 { Rec_005D5570 *p; unsigned long Id() const { return p->id; } };
class Base1_005D5570 {
public:
	virtual void a0();
	Ref_005D5570 *pA;            // +0x04
	char pad08[0x1a0 - 0x08];
	Ref_005D5570 *pB;            // +0x1a0
	char pad1a4[0x208 - 0x1a4];
};
class Base2_005D5570 {
public:
	virtual void GetSortValue(unsigned long& out);
};
class cSC4FoundationModel_005D5570 : public Base1_005D5570, public Base2_005D5570 {
public:
	virtual void GetSortValue(unsigned long& out);
};
#pragma code_seg(".text$005D5570")
void cSC4FoundationModel_005D5570::GetSortValue(unsigned long& out)
{
	if (pA)
		out = pA->Id();
	else if (pB)
		out = pB->Id();
	else
		out = 0xe9862ab6;
	out |= 0x2ab6;
}
#pragma code_seg()





