#include <vector>
#include <math.h>
#include "gzcom.h"
#include "models/GZGeometry.h"

// smart pointer; the constructor from a pointer is a call in the original (0x004F20C0)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q);
	cRZAutoRefCount(const cRZAutoRefCount &src) : p(src.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}

	T *p;
};

extern const float DAT_00b0a18c;   // 1.0f
extern float DAT_00b22a80;         // fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
struct cCell
{
	int x, z;
	cCell(int ax, int az) : x(ax), z(az) {}
};

class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // 0x40
};
class cSC4Watercraft : public cISC4Automaton
{
public:
	void SetWaitTime(float time)
	{
		field_0x2b4 = time;
		field_0x2b8 = 0;
	}

	char pad_0x004[0x2b4 - 0x004];
	float field_0x2b4;
	int field_0x2b8;
	char pad_0x2bc[0x2cc - 0x2bc];
	bool field_0x2cc;   // 0x2cc
};
class cISC4TrafficNetwork
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual const cRZRect &GetVisibleCellRect();   // 0x44
};
class cISTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual float GetSeaLevel();   // 0x74
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // 0x184
	virtual void vfn_0x188();
	virtual bool CellIsInBounds(int cellX, int cellZ);   // 0x18c
};
class cRZRandomMT
{
public:
	double RandomDoubleUniform();   // 0x00913A29
};
class cIGZMessageTarget2;

extern cISC4TrafficNetwork *DAT_00b43d54;
extern cISTETerrain *DAT_00b43cf4;
extern cISC4City *DAT_00b43cec;
extern cRZRandomMT *DAT_00b22a78;
extern uint32_t DAT_00b0a170;   // most boats at a time (5)
extern float DAT_00b0a174;      // time between two boats
extern int DAT_00b22abc;        // the edge of the view that is next

class cSC4WatercraftManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual bool vfn_0x34();   // 0x34
	virtual void vfn_0x38();
	virtual cISC4Automaton *CreateAutomaton(uint32_t group, const cS3DVector3 &position, uint32_t flags, const cGZPersistResourceKey &key, cIGZMessageTarget2 *target, uint8_t arg5, const cS3DVector3 *direction);   // 0x3c

	void GetEdgeCells(int &edge, std::vector<cCell> &cells);   // 0x00571630
	bool ClearToLaunchBoat(int cellX, int cellZ, int size);     // 0x00568FD0
	void PopulateVisibleArea(float elapsed);

	char pad_0x004[0xab0 - 0x004];
	uint32_t field_0xab0;
	char pad_0xab4[0xac8 - 0xab4];
	std::vector<cRZAutoRefCount<cSC4Watercraft> > boats;   // 0xac8
};

// 0x00571630 (not byte-verified). The caller keeps begin and size of the cells in registers after passing their
// address, so the original compiler had seen this body.
// The cells along one edge of the view; the edge counter wraps at 4
inline void cSC4WatercraftManager::GetEdgeCells(int &edge, std::vector<cCell> &cells)
{
	edge %= 4;
	cRZRect area = DAT_00b43d54->GetVisibleCellRect();
	cS3DVector3 center(0.0f, DAT_00b43cf4->GetSeaLevel(), 0.0f);
	float top = (float)area.top;
	float left = (float)area.left;
	DAT_00b43cec->CellCenterToPosition((int)(((float)area.right - left) * 0.5f + left), (int)(((float)area.bottom - top) * 0.5f + top), &center.x, &center.z);
	int width = area.right - area.left;
	int height = area.bottom - area.top;
	int i;
	switch (edge)
	{
	case 0:
		for (i = 0; i < width; i++)
			cells.push_back(cCell(area.left + i, area.top));
		break;
	case 1:
		for (i = 0; i < height; i++)
			cells.push_back(cCell(area.right, area.top + i));
		break;
	case 2:
		for (i = 0; i < width; i++)
			cells.push_back(cCell(area.left + i, area.bottom));
		break;
	case 3:
		for (i = 0; i < height; i++)
			cells.push_back(cCell(area.left, area.top + i));
		break;
	}
}

#pragma code_seg(".text$005723D0")
// from time to time starts one boat at the edge of the view, heading for its centre
void cSC4WatercraftManager::PopulateVisibleArea(float elapsed)
{
	static float timeSinceBoat = DAT_00b0a174 + 1.0f;   // 0x00B22AC0
	if (timeSinceBoat < DAT_00b0a174)
	{
		timeSinceBoat += elapsed;
		return;
	}
	if (boats.size() > DAT_00b0a170 || field_0xab0 < 1)
		return;
	bool secondKind = false;
	if (vfn_0x34())
	{
		if (DAT_00b22a78 && DAT_00b22a78->RandomDoubleUniform() > 0.05f)
			return;
		if (DAT_00b22a78 && DAT_00b22a78->RandomDoubleUniform() > 0.5f)
			secondKind = true;
	}
	else
	{
		if (DAT_00b22a78 && DAT_00b22a78->RandomDoubleUniform() > 0.1f)
			return;
	}
	cRZRect area = DAT_00b43d54->GetVisibleCellRect();
	cS3DVector3 center(0.0f, DAT_00b43cf4->GetSeaLevel(), 0.0f);
	float top = (float)area.top;
	float left = (float)area.left;
	DAT_00b43cec->CellCenterToPosition((int)(((float)area.right - left) * 0.5f + left), (int)(((float)area.bottom - top) * 0.5f + top), &center.x, &center.z);
	std::vector<cCell> cells;
	GetEdgeCells(DAT_00b22abc, cells);
	DAT_00b22abc++;
	for (uint32_t i = 0; i < cells.size(); i++)
	{
		if (DAT_00b43cec->CellIsInBounds(cells[i].x, cells[i].z) && ClearToLaunchBoat(cells[i].x, cells[i].z, 2))
		{
			cS3DVector3 position;
			DAT_00b43cec->CellCenterToPosition(cells[i].x, cells[i].z, &position.x, &position.z);
			position.y = DAT_00b43cf4->GetSeaLevel();
			cISC4Automaton *automaton;
			if (secondKind)
				automaton = CreateAutomaton(0x4417, position, 0x10002, cGZPersistResourceKey(), 0, 0, 0);
			else
				automaton = CreateAutomaton(0x4418, position, 0x10002, cGZPersistResourceKey(), 0, 0, 0);
			if (automaton)
			{
				cS3DVector3 direction(center.x - position.x, center.y - position.y, center.z - position.z);
				// (kept in its own stack slot in the binary; written inside the *= it stays on the x87 stack)
				float inverse = DAT_00b0a18c / direction.Length();
				direction *= inverse;
				timeSinceBoat = 0.0f;
				automaton->MoveTo(position, direction);
				cSC4Watercraft *boat = static_cast<cSC4Watercraft *>(automaton);
				boat->SetWaitTime(45000.0f);
				boat->field_0x2cc = secondKind;
				boats.push_back(boat);
				return;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
