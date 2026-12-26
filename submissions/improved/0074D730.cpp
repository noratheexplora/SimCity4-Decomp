// cSTETerrain: applies every component of a terrain brush at one point of a stroke and extends the touched rectangle.
#include <math.h>

typedef unsigned int uint32_t;
#pragma intrinsic(atan2)

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSTETerrain;
struct tBrushContext;
struct tCellRect
{
	int left, top, right, bottom;
};
typedef void (cSTETerrain::*tBrushFunction)(const tBrushContext &context, int x, int z, float weight);

class cBrushImage;
class cISTEBrushImage
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cBrushImage *GetImage();                    // +0x0c
};
// member names of the brush, stroke and context structures are inferred from their use
struct tBrushComponent
{
	enum { kWaterErosion = 6, kRain = 9, kSpring = 10 };      // the types with a known meaning

	int imageID;
	int type;
	cISTEBrushImage *image;
	bool followsStroke;                                 // +0x0c
	const float *radii;                                 // +0x10, one per level
	int field_0x14[2];
	const float *strengths;                             // +0x1c, one per level
	char pad_0x20[0x4c - 0x20];
};
struct tBrush
{
	int field_0x00;
	bool rotates;
	float angleStep;                                    // +0x08
	int field_0x0c[3];
	tBrushComponent *begin;                             // +0x18
	tBrushComponent *end;
	char pad_0x20[0x68 - 0x20];
	float angle;                                        // +0x68
	float strokeAngle;                                  // +0x6c
};
struct tBrushStroke
{
	float previousX, previousZ;
	float x, z;
	int level;                                          // +0x10, below zero: the terrain's own
	int field_0x14;
	float strength;                                     // +0x18
	float radius;                                       // +0x1c
	int field_0x20;
	tCellRect touched;                                  // +0x24
	float field_0x34;
};
struct tBrushContext
{
	float x, z;
	float previousX, previousZ;
	int level;
	int field_0x14;
	float strength;
	float field_0x1c;
	tBrushComponent *component;
	tBrushStroke *stroke;
	tBrush *brush;
};
class cSTEWater
{
public:
	tBrushFunction Rain(void *cell, tBrushContext *context, tCellRect *cells, float strength);   // 0x0073EAB0
	void CreateSpring(void *cell);                                                              // 0x0073D4D0
};
struct tResourceKey
{
	uint32_t type, group;
	int instance;
};
class cIGZPersistResourceManager
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual bool GetResource(const tResourceKey *key, uint32_t interfaceID, void *object, uint32_t, void *);   // +0x0c
};
class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);
};
extern cIGZPersistResourceManager *gResourceManager;    // 0x00B4BC40
extern cRZRandom gBrushRandom;
extern float gInverseCellSize;                          // 0x00B0D688, 1/16

class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual void *GetVertIndex(uint32_t x, uint32_t z);      // +0x24
};
class cISTETerrainListener
{
public:
	SLOT(00)
};
class cSTETerrain : public cISTETerrain, public cISTETerrainListener
{
public:
	void ApplyBrushComponents(tBrush *brush, tBrushStroke *stroke);
private:
	void InitializeFlora();                                                                      // 0x0074B5E0
	void ApplyWaterErosionBrush(tBrushContext *context, int size, tCellRect *cells);             // 0x007479B0
	void ApplyBrushImage(cBrushImage *image, uint32_t x, uint32_t z, float radius, float angle,
		tBrushFunction function, tBrushContext *context, tCellRect *cells);                      // 0x00742180
	void ApplyRoundBrush(uint32_t x, uint32_t z, float radius, float angle,
		tBrushFunction function, int, tBrushContext *context, tCellRect *cells);                 // 0x00742440
	void SmoothCells(tCellRect *cells);                                                          // 0x00748040, name inferred
	void Brush745C60(const tBrushContext &context, int x, int z, float weight);
	void Brush745A40(const tBrushContext &context, int x, int z, float weight);
	void Brush745DE0(const tBrushContext &context, int x, int z, float weight);
	void Brush749130(const tBrushContext &context, int x, int z, float weight);
	void Brush749310(const tBrushContext &context, int x, int z, float weight);
	void Brush745BA0(const tBrushContext &context, int x, int z, float weight);
	void Brush740820(const tBrushContext &context, int x, int z, float weight);
	void Brush745CD0(const tBrushContext &context, int x, int z, float weight);

	char pad_0x008[0x24 - 8];
	cSTEWater *mWater;                                  // +0x24
	int mCellCountX, mCellCountZ;                       // +0x28
	int mLastCellX, mLastCellZ;                         // +0x30
	uint32_t mVertexCountX, mVertexCountZ;              // +0x38
	char pad_0x040[0xbc - 0x40];
	int mBrushLevel;                                    // +0xbc
	char pad_0x0c0[0x108 - 0xc0];
	uint32_t mFloraCount;                               // +0x108
};

#pragma code_seg(".text$0074D730")
void cSTETerrain::ApplyBrushComponents(tBrush *brush, tBrushStroke *stroke)
{
	uint32_t x = (uint32_t)(gInverseCellSize * stroke->x);
	uint32_t z = (uint32_t)(gInverseCellSize * stroke->z);
	if (x >= mVertexCountX || z >= mVertexCountZ)
		return;

	tCellRect cells;
	tBrushContext context;
	cells.left = x;
	cells.top = z;
	cells.right = x;
	cells.bottom = z;
	context.x = stroke->x;
	context.z = stroke->z;
	context.previousX = stroke->previousX;
	context.previousZ = stroke->previousZ;
	context.field_0x1c = stroke->field_0x34;
	if (stroke->level >= 0)
		context.level = stroke->level;
	else
		context.level = mBrushLevel;

	if (brush->rotates)
	{
		if (gBrushRandom.RandomUint32Uniform(5))
		{
			brush->angle += brush->angleStep;
			if (brush->angle >= 6.2831855f)
				brush->angle -= 6.2831855f;
		}
		else
		{
			brush->angle -= brush->angleStep;
			if (brush->angle < 0.0f)
				brush->angle += 6.2831855f;
		}
	}
	else
		brush->angle = 0;
	if (stroke->x != stroke->previousX || stroke->z != stroke->previousZ)
		brush->strokeAngle = (float)atan2(stroke->z - stroke->previousZ, stroke->x - stroke->previousX) + 1.5707963f;

	float radius = 0.0f;
	for (tBrushComponent *component = brush->begin, *end = brush->end; component != end; ++component)
	{
		context.component = component;
		if (component->imageID != 0 && component->image == 0)
		{
			tResourceKey key;
			key.type = 0x7ab50e44;
			key.group = 0x891b0e1a;
			key.instance = component->imageID;
			if (!gResourceManager->GetResource(&key, 0x1ab50c3f, &component->image, 0, 0))
				return;
		}
		cBrushImage *image = context.component->image ? context.component->image->GetImage() : 0;
		float angle;
		if (context.component->followsStroke)
			angle = brush->strokeAngle;
		else
			angle = brush->angle;
		context.strength = context.component->strengths[context.level] * stroke->strength;
		radius = context.component->radii[context.level] * stroke->radius;
		context.stroke = stroke;
		context.brush = brush;
		switch (context.component->type)
		{
		case 2:
			if (context.strength > 1.0f)
				context.strength = 1.0f;
			break;
		case 1:
			InitializeFlora();
			break;
		}

		tBrushFunction function = 0;
		switch (context.component->type)
		{
		case 0:
			function = &cSTETerrain::Brush745C60;
			break;
		case 1:
			if (mFloraCount > 0)
				function = &cSTETerrain::Brush745A40;
			break;
		case 2:
			function = &cSTETerrain::Brush745DE0;
			break;
		case 3:
			function = &cSTETerrain::Brush749130;
			break;
		case 4:
			function = &cSTETerrain::Brush749310;
			break;
		case 5:
			function = &cSTETerrain::Brush745BA0;
			break;
		case tBrushComponent::kWaterErosion:
			// the original rounds to the nearest with a bare fld/fistp, as FistB does in the integrated ColorHsvRgb.cpp; the plain conversion truncates
			ApplyWaterErosionBrush(&context, (int)(gInverseCellSize * radius), &cells);
			break;
		case 7:
			function = &cSTETerrain::Brush740820;
			break;
		case 8:
			function = &cSTETerrain::Brush745CD0;
			break;
		case tBrushComponent::kRain:
		{
			void *cell = GetVertIndex(x, z);
			function = mWater->Rain(cell, &context, &cells, context.strength);
			break;
		}
		case tBrushComponent::kSpring:
			mWater->CreateSpring(GetVertIndex(x, z));
			break;
		}
		if (function)
		{
			if (image != 0)
				ApplyBrushImage(image, x, z, radius, angle, function, &context, &cells);
			else
				ApplyRoundBrush(x, z, radius, angle, function, 1, &context, &cells);
		}

		switch (context.component->type)
		{
		case 7:
			SmoothCells(&cells);
			break;
		case 2:
			--cells.top;
			--cells.left;
			++cells.right;
			++cells.bottom;
			if (cells.top < 0)
				cells.top = 0;
			if (cells.left < 0)
				cells.left = 0;
			if (cells.right > mCellCountX)
				cells.right = mCellCountX;
			if (cells.bottom > mCellCountZ)
				cells.bottom = mCellCountZ;
			break;
		case 4:
			break;
		}
		stroke->touched.left = stroke->touched.left < cells.left ? stroke->touched.left : cells.left;
		stroke->touched.top = stroke->touched.top < cells.top ? stroke->touched.top : cells.top;
		stroke->touched.right = stroke->touched.right > cells.right ? stroke->touched.right : cells.right;
		stroke->touched.bottom = stroke->touched.bottom > cells.bottom ? stroke->touched.bottom : cells.bottom;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the stroke angle adds 1.5707964f, the binary's constant at 0x00AB3CA8 is 1.5707963f (0x3FC90FDA); rewrite on named types
// improves: 0074D730
