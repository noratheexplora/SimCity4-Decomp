//@@block 0072B480
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct sFloatRect
{
	float left, top, right, bottom;
	sFloatRect() {}
	sFloatRect(const sFloatRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
};
struct sCellRect
{
	int left, top, right, bottom;
	void Offset(int x, int z) { left += x; top += z; right += x; bottom += z; }
};
// One object of a lot configuration (0x34 bytes).
struct sLotObject
{
	uint8_t kind;                                     // +0x00, 5 and 6 are checked here
	uint8_t field_0x01;
	uint8_t rotation;                                 // +0x02
	char pad_0x03[0xd];
	sFloatRect bounds;                                // +0x10
	char pad_0x20[8];
	std::vector<uint32_t> ids;                        // +0x28
};
struct cISC4LotConfiguration
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *width, int *depth);     // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual const std::vector<sLotObject> *GetLotConfigurationObjectArray();   // +0x5c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
	virtual bool CellIsInBounds(int x, int z);        // +0x18c
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool vfn_0x88(int x, int z);              // +0x88 (class inferred from the member at +0x34)
	virtual bool vfn_0x8c(int x, int z);              // +0x8c
};
// class name inferred; the global is 0xB43CF0
struct cISC4NetworkManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool vfn_0x20(int x, int z, int, int);    // +0x20
};
extern cISC4NetworkManager *gNetworkManager;          // 0xB43CF0
// 0x4BDFD0, body as in its integrated source (GM1780_004BDFD0_MU.cpp, not byte-verified here). Visible, as the original
// caller keeps the edges of the rotated rectangle in registers and spill slots: cl knew that the callee does not keep the address.
inline void RotateCellRect(uint32_t rotation, int width, int depth, sCellRect *cells, sCellRect *out)
{
	width = width - 1;
	depth = depth - 1;
	switch (rotation)
	{
	case 0:
		out->left = width - cells->right;
		out->right = width - cells->left;
		out->top = depth - cells->bottom;
		out->bottom = depth - cells->top;
		return;
	case 1:
		out->left = cells->top;
		out->right = cells->bottom;
		out->top = width - cells->right;
		out->bottom = width - cells->left;
		return;
	case 2:
		*out = *cells;
		return;
	case 3:
		out->top = cells->left;
		out->bottom = cells->right;
		out->left = depth - cells->bottom;
		out->right = depth - cells->top;
		return;
	}
}

class cSC4ZoneDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual bool IsOccupied(int x, int z);            // +0x24
	char pad_0x04[0x20];
	cISC4City *city;                                  // +0x24
	char pad_0x28[0xc];
	cISC4OccupantManager *occupantManager;            // +0x34
	int CheckPlacement(sCellRect lotCells, int rotation, cISC4LotConfiguration *lot);
};

#pragma code_seg(".text$0072B480")
// Returns 5 or 6 when an object of that kind would be blocked at the cells of the lot, 8 when the lot fits.
int cSC4ZoneDeveloper::CheckPlacement(sCellRect lotCells, int rotation, cISC4LotConfiguration *lot)
{
	bool blocked5 = false;
	bool blocked6 = false;
	const std::vector<sLotObject> &objects = *lot->GetLotConfigurationObjectArray();
	int width, depth;
	lot->GetSize(&width, &depth);
	for (uint32_t i = 0; i < objects.size(); ++i)
	{
		if (objects[i].kind == 5)
		{
			uint32_t id = objects[i].ids.empty() ? 0 : objects[i].ids.front();
			sFloatRect bounds = objects[i].bounds;
			sCellRect source, cells;
			city->PositionToCell(bounds.right + 8.0f, bounds.bottom + 8.0f, source.left, source.top);
			city->PositionToCell(bounds.left + 8.0f, bounds.top + 8.0f, source.right, source.bottom);
			--source.right;
			--source.bottom;
			RotateCellRect(rotation, width, depth, &source, &cells);
			cells.Offset(lotCells.left, lotCells.top);
			for (int z = cells.top; z <= cells.bottom; ++z)
			{
				for (int x = cells.left; x <= cells.right; ++x)
				{
					if (!occupantManager->vfn_0x88(x, z) || occupantManager->vfn_0x8c(x, z))
					{
						blocked5 = true;
						break;
					}
				}
			}
			if (id == 1)
			{
				sCellRect front = cells;
				switch ((objects[i].rotation + rotation + 2) % 4)
				{
				case 0:
					front.top = cells.top - 2;
					front.bottom = cells.top - 1;
					break;
				case 1:
					front.left = cells.right + 1;
					front.right = cells.right + 2;
					break;
				case 2:
					front.top = cells.bottom + 1;
					front.bottom = cells.bottom + 2;
					break;
				case 3:
					front.left = cells.left - 2;
					front.right = cells.left - 1;
					break;
				}
				for (int z = front.top; z <= front.bottom; ++z)
				{
					for (int x = front.left; x <= front.right; ++x)
					{
						if (!city->CellIsInBounds(x, z) || !gNetworkManager->vfn_0x20(x, z, 0, 0))
						{
							blocked5 = true;
							break;
						}
					}
				}
			}
		}
		else if (objects[i].kind == 6)
		{
			sFloatRect bounds = objects[i].bounds;
			sCellRect source, cells;
			city->PositionToCell(bounds.right + 8.0f, bounds.bottom + 8.0f, source.left, source.top);
			city->PositionToCell(bounds.left + 8.0f, bounds.top + 8.0f, source.right, source.bottom);
			--source.right;
			--source.bottom;
			RotateCellRect(rotation, width, depth, &source, &cells);
			cells.Offset(lotCells.left, lotCells.top);
			for (int z = cells.top; z <= cells.bottom; ++z)
			{
				for (int x = cells.left; x <= cells.right; ++x)
				{
					if (IsOccupied(x, z))
					{
						blocked6 = true;
						break;
					}
				}
			}
		}
	}
	if (blocked6)
		return 6;
	if (blocked5)
		return 5;
	return 8;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
