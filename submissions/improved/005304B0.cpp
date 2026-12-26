// flags: /O2 /G6
struct tQueues_005304B0 { unsigned int GetCount(); char pad_0x00[0x28]; };
class cSC4Automaton_005304B0
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual bool CheckAutomataFlag(unsigned int flags) = 0; // +0x7c
	bool ShouldCollide(cSC4Automaton_005304B0 *other); // 0x5059C0
};
class cSC4EmergencyVehicle_005304B0 : public cSC4Automaton_005304B0
{
public:
	bool ShouldCollide(cSC4Automaton_005304B0 *other);
	char pad_0x04[0x204 - 4];
	tQueues_005304B0 queues;
	int field_0x22c;
	char pad_0x230[0xc];
	int field_0x23c;
};
#pragma code_seg(".text$005304B0")
bool cSC4EmergencyVehicle_005304B0::ShouldCollide(cSC4Automaton_005304B0 *other)
{
	bool result = false;
	if (!CheckAutomataFlag(0x80))
		return cSC4Automaton_005304B0::ShouldCollide(other);
	if (other != this && other && other->CheckAutomataFlag(0x80))
	{
		if (!other->CheckAutomataFlag(0x20))
			result = true;
		else if (field_0x23c == field_0x22c && queues.GetCount() < 3)
			return true;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005304B0
