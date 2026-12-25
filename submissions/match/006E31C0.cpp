typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
class cISC4ZoneManager
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2)
	virtual int GetZoneType(int cellX, int cellZ);        // +0x30
};
class cISC4SimGridUint16
{
public:
	VFN4(0x0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint16_t GetCellValue(int cellX, int cellZ);  // +0x1c
	VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5)
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool SetCellValue(int cellX, int cellZ, uint16_t value);   // +0x68
};
class cSC4PollutionSimulator
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8) VFN4(0x9) VFN4(0xa) VFN4(0xb)
	virtual void vfn_0xc0();
	virtual bool IsActiveLandfill(int cellX, int cellZ);  // +0xc4
	virtual void SetIsActiveLandfill(int cellX, int cellZ, bool active);   // +0xc8
private:
	char pad_0x04[0x20];
	cISC4ZoneManager *mZoneManager;                       // +0x24
	char pad_0x28[0x30];
	cISC4SimGridUint16 *mLandfillGrid;                    // +0x58, bit 15: active landfill
	char pad_0x5c[0x160];
	uint32_t mActiveLandfillCells;                        // +0x1bc
	char pad_0x1c0[0x4b];
	bool mLandfillChanged;                                // +0x20b
};

#pragma code_seg(".text$006E31C0")
void cSC4PollutionSimulator::SetIsActiveLandfill(int cellX, int cellZ, bool active)
{
	int zoneType = mZoneManager->GetZoneType(cellX, cellZ);
		if (active && zoneType != 14)
			return;
	bool wasActive = IsActiveLandfill(cellX, cellZ);
	if (active)
		{
			if (!wasActive)
			{
				uint16_t value = mLandfillGrid->GetCellValue(cellX, cellZ) | 0x8000;
				++mActiveLandfillCells;
				mLandfillGrid->SetCellValue(cellX, cellZ, value);
				mLandfillChanged = true;
			}
		}
		else if (wasActive)
		{
			uint16_t value = mLandfillGrid->GetCellValue(cellX, cellZ) & 0x7fff;
			if (mActiveLandfillCells > 0)
				--mActiveLandfillCells;
			mLandfillGrid->SetCellValue(cellX, cellZ, value);
			mLandfillChanged = true;
		}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
