// cSC4WinMiniMap::UpdateTerrainAndZoneMap: paints the changed blocks of the map image: ground colour by height with the
// light of the turned camera, water by depth, then the zones, and copies each block to the image in the size of the map.
#include <vector>
#include <math.h>
#pragma intrinsic(sqrt, fabs)
typedef unsigned int uint32_t;
extern const float kOne;   // 0x00B0DB8C, 1.0f
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	void Normalize()
	{
		float inverse = kOne / Length();
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
struct tRect { int left, top, right, bottom; };
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t CellCountX();                 // +0x1c
	virtual uint32_t CellCountZ();                 // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void GetAltitudes(tRect *cells, float *out, int stride, int step);     // +0x3c
	virtual void GetWaterDepths(tRect *cells, float *out, int stride, int step);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void GetVertexNormal(int x, int z, cS3DVector3 *normal);                        // +0x70
	virtual float GetSeaLevel();                      // +0x74
};
struct cSC4CameraControl
{
	char pad_0x000[0x10c];
	uint32_t rotation;   // +0x10c, bit 0: quarter turn, bit 1: half turn
	uint32_t GetRotation() const { return rotation; }
};
struct cISC43DRender
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual cSC4CameraControl *GetCameraControl();             // +0x40
};
typedef std::vector<std::vector<signed char> > cZoneGrid;
struct cISC4SimGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cZoneGrid *GetColumns();                 // +0x64
};
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4SimGrid *GetZoneGrid();          // +0x14
};
extern cISTETerrain *gTerrain;                        // 0xB43CF4
extern cISC43DRender *g3DRender;                // 0xB43DD0
extern cISC4ZoneManager *gZoneManager;                    // 0xB43D14

typedef void (*tBlockCopy)(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);
void Downsample16(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);    // 0x7A6BD0
void Downsample4(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);    // 0x7A6AD0
void CopyBlock(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);       // 0x7A6A70
void EnlargeBlock2(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);   // 0x7A6E60
void EnlargeBlock4(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);   // 0x7A6EE0

inline int RoundToInt(float value)
{
	value += 12582912.0f;
	return *(int *)&value - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if ((float)(result + 1) == value)
		result = result + 1;
	return result;
}
inline int ClampToByte(int value)
{
	if ((uint32_t)value >= 256)
		value = (~value >> 31) & 0xff;
	return value;
}

// as in the matched GZPaint
template <class T> inline void Swap(T &a, T &b)
{
	T old = a;
	a = b;
	b = old;
}
class cSC4WinMiniMap
{
public:
	void UpdateTerrainAndZoneMap();
	bool IsBlockDirty(int blockX, int blockZ) const { return (dirtyBlocks[(blockX >> 5) + blockZ] & (1 << (blockX & 31))) != 0; }

	char pad_0x000[0xe0];
	unsigned char mapFlags;     // +0xe0
	char pad_0xe1[3];
	int imageWidth;             // +0xe4
	char pad_0xe8[0xfd - 0xe8];
	bool blocksDirty;           // +0xfd
	char pad_0xfe[0x104 - 0xfe];
	int zoomShift;              // +0x104
	std::vector<uint32_t> zoneColors;   // +0x108
	uint32_t *image;            // +0x114
	int imagePitch;             // +0x118
	char pad_0x11c[4];
	uint32_t dirtyBlocks[16];   // +0x120
	uint32_t heightColors[256]; // +0x160
	uint32_t waterColors[256];  // +0x560
};

void RZFillDwords(void *target, unsigned int value, unsigned int count);   // 0x910003
#pragma code_seg(".text$007A7FF0")
void cSC4WinMiniMap::UpdateTerrainAndZoneMap()
{
	cISTETerrain *terrain = gTerrain;
	if (terrain)
	{
		int blockCountX = terrain->CellCountX() >> 4;
		int blockCountZ = terrain->CellCountZ() >> 4;
		float seaLevel = terrain->GetSeaLevel();
		cS3DVector3 light(-0.57735026f, 0.57735026f, -0.57735026f);
		uint32_t rotation = g3DRender->GetCameraControl()->GetRotation();
		// turned with the camera; components by index as in the matched 0x007F6CC0 (with .x and .z the code differs)
		if (rotation & 1)
		{
			Swap(light[0], light[2]);
			light[0] = -light[0];
		}
		if (rotation & 2)
		{
			light[0] = -light[0];
			light[2] = -light[2];
		}
		// named constants: the binary fills these statics behind guard bits, with a literal start value there are none (tested)
		const float kAmbient = 0.5f;
		const float kDiffuse = 63.75f;
		static float ambient = kAmbient;
		static float ambientBias = ambient * 255.0f + 0.25f;
		static float diffuse = kDiffuse;
		light *= diffuse;
		cZoneGrid *zoneGrid = gZoneManager->GetZoneGrid()->GetColumns();
		for (int blockZ = 0; blockZ < blockCountZ; blockZ++)
		{
			for (int blockX = 0; blockX < blockCountX; blockX++)
			{
				if (IsBlockDirty(blockX, blockZ))
				{
					int cellX = blockX * 16;
					int cellZ = blockZ * 16;
					tRect cells;
					float altitudes[16][16];
					float waterDepths[16][16];
					uint32_t pixels[16][16];
					cells.left = cellX;
					cells.top = cellZ;
					cells.right = cellX + 15;
					cells.bottom = cellZ + 15;
					terrain->GetAltitudes(&cells, &altitudes[0][0], 16, 1);
					terrain->GetWaterDepths(&cells, &waterDepths[0][0], 16, 1);
					int z;
					for (z = 0; z < 16; z++)
					{
						for (int x = 0, row = cellZ + z; x < 16; x++)
						{
							float altitude = altitudes[z][x] - seaLevel;
							uint32_t ground = heightColors[ClampToByte(FloorToInt(0.2f * altitude) + 64)];
							cS3DVector3 normal(0.0f, 1.0f, 0.0f);
							if (altitude >= 0.0f)
							{
								terrain->GetVertexNormal(cellX + x, row, &normal);
								normal.y *= 0.4f;
								normal.Normalize();
							}
							float shade = normal.Dot(light);
							shade += fabsf(shade);
							int brightness = RoundToInt(shade + ambientBias);
							uint32_t color = ((((ground & 0xff00ff) * brightness + 0x800080) & 0xff00ff00) + (((ground & 0xff00) * brightness + 0x8000) & 0xff0000)) >> 8;
							uint32_t water = waterColors[ClampToByte(FloorToInt(waterDepths[z][x]))];
							uint32_t alpha = water >> 24;
							if (alpha)
							{
								color = (((((color & 0xff00ff) << 8) + ((water & 0xff00ff) - (color & 0xff00ff)) * alpha + 0x800080) & 0xff00ff00) + ((((color & 0xff00) << 8) + ((water & 0xff00) - (color & 0xff00)) * alpha + 0x8000) & 0xff0000)) >> 8;
							}
							pixels[z][x] = color;
						}
					}
					if (mapFlags & 1)
					{
						for (int x = 0; x < 16; x++)
						{
							const signed char *zones = &(*zoneGrid)[cellX + x][cellZ];
							for (z = 0; z < 16; z++)
							{
								if (pixels[z][x] < 0x1000000)
								{
									uint32_t zoneColor = zoneColors[zones[z]];
									if (zoneColor)
										pixels[z][x] = zoneColor;
								}
							}
						}
					}
					uint32_t *target = image + ((cellZ << 4) >> (zoomShift + 4)) * imagePitch + ((cellX << 4) >> (zoomShift + 4));
					int size = 0x100 >> (zoomShift + 4);
					tBlockCopy copy = 0;
					switch (zoomShift)
					{
					case 2: copy = Downsample16; break;
					case 1: copy = Downsample4; break;
					case 0: copy = CopyBlock; break;
					case -1: copy = EnlargeBlock2; break;
					case -2: copy = EnlargeBlock4; break;
					}
					if (copy)
						copy(target, imageWidth << 2, &pixels[0][0], 0x40, size, size);
				}
			}
		}
		blocksDirty = false;
		RZFillDwords(dirtyBlocks, 0, 16);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
