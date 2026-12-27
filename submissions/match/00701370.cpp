#include <vector>

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	T Width() const { return right - left; }
	T Height() const { return bottom - top; }
};
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16) SLOT4(17) SLOT(180)
	virtual void CellCenterToPosition(long cellX, long cellZ, float &x, float &z);   // +0x184
};
class cISTETerrain
{
public:
	SLOT(00)
	virtual void AddRef();                               // +0x04
	virtual void Release();                                 // +0x08
	SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT(c0) SLOT(c4) SLOT(c8)
	virtual void SetAltitude(int x, int z, float altitude);    // +0xcc
};
extern cISTETerrain *gTerrain;              // 0xB43CF4
class cISC4Lot
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual void GetBoundingRect(SC4Rect<long> &area);                // +0x38
	SLOT(3c) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual int GetFacing();                       // +0x5c
};
typedef std::vector<std::vector<float> > tCellAltitudes;
struct cPortLotLayout
{
	char pad_0x00[0x24];
	tCellAltitudes cellAltitudes;                             // +0x24, indexed [x][z] in the lot's own orientation
};
class cPortLot
{
public:
	cISC4Lot *GetLot();                                 // 0x6E91C0
	int field_0x00;
	int growthStage;
	cPortLotLayout *layout;                             // +0x08
};
class cSC4PortDeveloperBase { public: SLOT4(0) void UpdateLotCapacity(cPortLot &portLot); };   // 0x7012A0
class cISC4PortDeveloper
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual void OnNewLotCreated(cPortLot &portLot);    // +0x38
};
class cSC4SeaportDeveloper : public cSC4PortDeveloperBase, public cISC4PortDeveloper
{
public:
	virtual void OnNewLotCreated(cPortLot &portLot);
	char pad_0x08[0x2c - 8];
	cISC4City *city;                              // +0x2c
	char pad_0x30[0x64 - 0x30];
	bool lotsChanged;                                   // +0x64
};
#pragma code_seg(".text$00701370")
void cSC4SeaportDeveloper::OnNewLotCreated(cPortLot &portLot)
{
	UpdateLotCapacity(portLot);
	lotsChanged = true;
	if (portLot.layout->cellAltitudes.empty())
		return;
	cISTETerrain *terrain = gTerrain;
	terrain->AddRef();
	cISC4Lot *lot = portLot.GetLot();
	SC4Rect<long> area;
	lot->GetBoundingRect(area);
	if (!portLot.layout->cellAltitudes.empty())
	{
		if (area.Width() * area.Height() == portLot.layout->cellAltitudes[0].size() * portLot.layout->cellAltitudes.size())
		{
			float x, z;
			switch (lot->GetFacing())
			{
			case 0:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitude(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[cellX - area.left][cellZ - area.top]);
					}
				}
				break;
			case 2:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitude(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[area.right - cellX - 1][area.bottom - cellZ - 1]);
					}
				}
				break;
			case 1:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitude(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[area.bottom - cellZ - 1][area.right - cellX - 1]);
					}
				}
				break;
			case 3:
				for (long cellZ = area.top; cellZ < area.bottom; ++cellZ)
				{
					for (long cellX = area.left; cellX < area.right; ++cellX)
					{
						city->CellCenterToPosition(cellX, cellZ, x, z);
						terrain->SetAltitude(static_cast<int>(x), static_cast<int>(z), portLot.layout->cellAltitudes[cellZ - area.top][cellX - area.left]);
					}
				}
				break;
			}
		}
	}
	terrain->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft (dec/sub12040127_00701370_nm.cpp) has orientation 1 and 2 swapped: the jump table at 0x7016F8 sends 1 to 0x701591 (values[bottom - z - 1][right - x - 1]) and 2 to 0x7014E7 (values[right - x - 1][bottom - z - 1])
