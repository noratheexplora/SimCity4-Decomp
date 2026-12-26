#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct cPoint2
{
	float x, z;
	cPoint2(float px, float pz) : x(px), z(pz) {}
};

class cISC4City
{
public:
	V64 V16 V4 V4 V4 V2 V1
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
	V1
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z) = 0;   // +0x184
};

class cISC4NetworkOccupant
{
public:
	V32 V4 V2
	virtual unsigned GetEdgeTypesFlag(int network) = 0;   // +0x98, one byte per edge
};

class cISC4TrafficNetwork
{
public:
	V4 V2 V1
	virtual cISC4NetworkOccupant *GetOccupant(cS3DVector3 *pos, unsigned type, int which) = 0;   // +0x1c
};

extern cISC4City *DAT_00b43cec;
extern cISC4TrafficNetwork *DAT_00b43d54;

#pragma code_seg(".text$004BCEE0")
// chooses the orientation for a piece on a network 6 tile and moves the position
// from the tile's centre to the middle of the sides that the network uses
void __stdcall FUN_004bcee0(cS3DVector3 *pos, int *orientation)
{
	*orientation = 1;
	int cellX, cellZ;
	DAT_00b43cec->PositionToCell(pos->x, pos->z, &cellX, &cellZ);
	cISC4NetworkOccupant *occupant = DAT_00b43d54->GetOccupant(pos, 0x40, 1);
	if (!occupant)
		return;

	cS3DVector3 offset(0.0f, 0.0f, 0.0f);
	int usedCount = 0;
	int cornerCount = 0;
	bool isOpen[4];
	int edge[4];
	unsigned flags = occupant->GetEdgeTypesFlag(6);
	for (int i = 0; i < 4; i++)
	{
		isOpen[i] = (flags >> 2) & 1;
		edge[i] = flags & 3;
		if (edge[i] == 1 || edge[i] == 3)
			cornerCount++;
		if (edge[i] != 0)
			usedCount++;
		flags >>= 8;
	}

	if (cornerCount != usedCount)
	{
		if (cornerCount == 2 && usedCount == 4)
		{
			if (edge[0] == 2)
			{
				offset.x = -8.0f;
				if (edge[3] == 2)
				{
					*orientation = 2;
					offset.z = 8.0f;
				}
				else
				{
					*orientation = 3;
					offset.z = -8.0f;
				}
			}
			else if (edge[2] == 2)
			{
				offset.x = 8.0f;
				if (edge[3] == 2)
				{
					*orientation = 3;
					offset.z = 8.0f;
				}
				else
				{
					*orientation = 2;
					offset.z = -8.0f;
				}
			}
		}
		else
		{
			static cPoint2 edgeOffsets[4] = { cPoint2(-8.0f, 0.0f), cPoint2(0.0f, -8.0f), cPoint2(8.0f, 0.0f), cPoint2(0.0f, 8.0f) };
			for (int i = 0; i < 4; i++)
			{
				if (isOpen[i])
				{
					offset.x += edgeOffsets[i].x;
					offset.z += edgeOffsets[i].z;
				}
			}
			if (edge[0] != 2 && edge[2] != 2)
				*orientation = 0;
			else
				*orientation = 1;
		}
	}
	else if (usedCount == 4)
	{
		*orientation = edge[0] == 1 ? 2 : 3;
	}
	else if (edge[0] == 1)
	{
		*orientation = 2;
		offset.x = -8.0f;
		offset.z = -8.0f;
	}
	else if (edge[0] == 3)
	{
		*orientation = 3;
		offset.x = -8.0f;
		offset.z = 8.0f;
	}
	else if (edge[2] == 1)
	{
		*orientation = 2;
		offset.x = 8.0f;
		offset.z = 8.0f;
	}
	else if (edge[2] == 3)
	{
		*orientation = 3;
		offset.x = 8.0f;
		offset.z = -8.0f;
	}
	DAT_00b43cec->CellCenterToPosition(cellX, cellZ, &pos->x, &pos->z);
	*pos += offset;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
