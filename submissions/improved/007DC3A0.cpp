// 007DC3A0: draws the marked cells as coloured quads on the terrain, on the lots' buildings if asked to. Member and parameter names are inferred.
#include <vector>
typedef unsigned int uint32_t;
struct tVertex { float x, y, z; uint32_t color; };
struct tCell
{
	int x, z;
	tCell(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	tCell(const tCell &other) : x(other.x), z(other.z) {}
};
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetCellCountX();                 // +0x1c
	virtual uint32_t GetCellCountZ();                 // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetVertexAltitude(int vertex);      // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual float GetVertexWaterAltitude(int vertex); // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool IsCellSplitFlipped(int x, int z);    // +0x118
};
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t id, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct cISC4Occupant : cIGZUnknown {};
struct cISC4BuildingOccupant : cIGZUnknown            // interface 0xA821EF94
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetFlags();                      // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual bool vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual float GetSurfaceAltitude(float x, float z);   // +0xe0
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool GetOccupant(cISC4Occupant **out, int x, int z, int kind);   // +0x80
};
template <class T> struct cAutoRef
{
	T *object;
	cAutoRef() : object(0) {}
	~cAutoRef() { if (object) object->Release(); }
	T *operator->() const { return object; }
};
struct cViewFrustum { bool IsPointVisible(const tVertex *point); };   // 0x7F7E50
struct SC4DrawContext
{
	char pad_0x00[0x24];
	cViewFrustum *frustum;                            // +0x24
	void SetVertexBuffer(int format, int vertexCount, const tVertex *vertices);        // 0x7D2970
	void DrawIndexed(int primitive, int indexCount, const unsigned short *indices);    // 0x7D29F0
};
extern cISTETerrain *gTerrain;                        // 0xB43CF4
extern cISC4OccupantManager *gOccupantManager;        // 0xB43D0C
extern const int kCornerCells[4][2];                  // 0xABB5BC
extern const float kCornerOffsets[4][2];              // 0xABB5DC

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if ((float)(result + 1) == value)
		result = result + 1;
	return result;
}
inline void ClampToRange(int &value, uint32_t limit)
{
	if ((uint32_t)value > limit)
		value = (~value >> 31) & limit;
}
inline bool SameBits(const float &value, int bits) { return *(const int *)&value == bits; }

class SC4MarkedCellView
{
public:
	void DrawCells(SC4DrawContext *context, const uint32_t *color);

	char pad_0x00[0xe];
	bool keepAboveWater;        // +0x0e
	bool drapeOverBuildings;    // +0x0f
	std::vector<tCell> cells;   // +0x10
	float cellSizeX;            // +0x1c
	float cellSizeZ;            // +0x20
	char pad_0x24[0x30 - 0x24];
	std::vector<uint32_t> cellColors;   // +0x30
	char pad_0x3c[0x4c - 0x3c];
	int occupantKind;           // +0x4c
};
#pragma code_seg(".text$007DC3A0")
void SC4MarkedCellView::DrawCells(SC4DrawContext *context, const uint32_t *color)
{
	tVertex vertices[1024];
	unsigned short indices[1536];
	cViewFrustum *frustum = context->frustum;
	cISTETerrain *terrain = gTerrain;
	uint32_t cellCountX = terrain->GetCellCountX();
	uint32_t cellCountZ = terrain->GetCellCountZ();
	int count = cells.size();
	int vertexCount = 0;
	int indexCount = 0;
	int i;
	if (SameBits(cellSizeX, 0x41800000) && SameBits(cellSizeZ, 0x41800000))   // 16 x 16 metres
	{
		for (i = 0; i < count; i++)
		{
			uint32_t cellColor = color ? *color : cellColors[i];
			vertices[vertexCount].color = cellColor;
			vertices[vertexCount + 1].color = cellColor;
			vertices[vertexCount + 2].color = cellColor;
			vertices[vertexCount + 3].color = cellColor;
			tCell cell = cells[i];
			if (cell.x < cellCountX && cell.z < cellCountZ)
			{
				int columns = cellCountX + 1;
				int vertexStep[4] = { 0, columns, 1, -columns };
				float z = (float)(cell.z << 4);
				int vertex = cell.z * columns + cell.x;
				float x = (float)(cell.x << 4);
				bool flipped = terrain->IsCellSplitFlipped(cell.x, cell.z);
				for (int j = 0; j < 4; j++)
				{
					vertices[vertexCount + j].x = x + kCornerOffsets[j][0];
					vertices[vertexCount + j].z = z + kCornerOffsets[j][1];
					vertex += vertexStep[j];
					vertices[vertexCount + j].y = terrain->GetVertexAltitude(vertex);
					if (keepAboveWater)
					{
						float waterAltitude = terrain->GetVertexWaterAltitude(vertex);
						if (waterAltitude > vertices[vertexCount + j].y)
							vertices[vertexCount + j].y = waterAltitude;
					}
				}
				if (frustum->IsPointVisible(&vertices[vertexCount]) || frustum->IsPointVisible(&vertices[vertexCount + 2]))
				{
					if (drapeOverBuildings)
					{
						cAutoRef<cISC4Occupant> occupant;
						if (gOccupantManager->GetOccupant(&occupant.object, cell.x, cell.z, occupantKind))
						{
							cAutoRef<cISC4BuildingOccupant> building;
							if (occupant->QueryInterface(0xa821ef94, (void **)&building.object))
							{
								float offset = 0.0f;
								uint32_t flags = building->GetFlags();
								if ((flags & 0x100000) && !building->vfn_0xa0())
									continue;
								if (flags & 0x304)
									offset = 15.5f;
								for (int j = 0; j < 4; j++)
								{
									tVertex &corner = vertices[vertexCount + j];
									corner.y = building->GetSurfaceAltitude(corner.x, corner.z) + offset;
								}
							}
						}
					}
					indices[indexCount + 0] = vertexCount;
					indices[indexCount + 1] = vertexCount + 1;
					if (flipped)
					{
						indices[indexCount + 2] = vertexCount + 3;
						indices[indexCount + 3] = vertexCount + 3;
						indices[indexCount + 4] = vertexCount + 1;
						indices[indexCount + 5] = vertexCount + 2;
					}
					else
					{
						indices[indexCount + 2] = vertexCount + 2;
						indices[indexCount + 3] = vertexCount;
						indices[indexCount + 4] = vertexCount + 2;
						indices[indexCount + 5] = vertexCount + 3;
					}
					vertexCount += 4;
					indexCount += 6;
					if (vertexCount >= 1024)
					{
						context->SetVertexBuffer(1, vertexCount, vertices);
						context->DrawIndexed(0, indexCount, indices);
						vertexCount = 0;
						indexCount = 0;
					}
				}
			}
		}
	}
	else
	{
		for (i = 0; i < count; i++)
		{
			uint32_t cellColor = color ? *color : cellColors[i];
			vertices[vertexCount].color = cellColor;
			vertices[vertexCount + 1].color = cellColor;
			vertices[vertexCount + 2].color = cellColor;
			vertices[vertexCount + 3].color = cellColor;
			for (int j = 0; j < 4; j++)
			{
				tCell corner = cells[i];
				corner.z += kCornerCells[j][1];
				corner.x += kCornerCells[j][0];
				ClampToRange(corner.x, cellCountX);
				ClampToRange(corner.z, cellCountZ);
				float x = corner.x * cellSizeX;
				vertices[vertexCount + j].x = x;
				float z = corner.z * cellSizeZ;
				vertices[vertexCount + j].z = z;
				int vertexX = FloorToInt(x * 0.0625f);
				int vertexZ = FloorToInt(z * 0.0625f);
				vertices[vertexCount + j].y = terrain->GetVertexAltitude(vertexZ * (cellCountX + 1) + vertexX);
				if (keepAboveWater)
				{
					float waterAltitude = terrain->GetVertexWaterAltitude(vertexZ * (cellCountX + 1) + vertexX);
					if (waterAltitude > vertices[vertexCount + j].y)
						vertices[vertexCount + j].y = waterAltitude;
				}
			}
			if (frustum->IsPointVisible(&vertices[vertexCount]) || frustum->IsPointVisible(&vertices[vertexCount + 2]))
			{
				indices[indexCount + 0] = vertexCount;
				indices[indexCount + 1] = vertexCount + 1;
				indices[indexCount + 2] = vertexCount + 2;
				indices[indexCount + 3] = vertexCount;
				indices[indexCount + 4] = vertexCount + 2;
				indices[indexCount + 5] = vertexCount + 3;
				vertexCount += 4;
				indexCount += 6;
				if (vertexCount >= 1024)
				{
					context->SetVertexBuffer(1, vertexCount, vertices);
					context->DrawIndexed(0, indexCount, indices);
					vertexCount = 0;
					indexCount = 0;
				}
			}
		}
	}
	if (vertexCount != 0)
	{
		context->SetVertexBuffer(1, vertexCount, vertices);
		context->DrawIndexed(0, indexCount, indices);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007DC3A0
