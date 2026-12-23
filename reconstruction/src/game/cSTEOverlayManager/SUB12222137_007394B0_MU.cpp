#include <math.h>
typedef int int32_t;

struct cS3DRect_007394B0
{
	float left, top, right, bottom;
};
class cSC4CellRect_007394B0
{
public:
	cSC4CellRect_007394B0() {}
	cSC4CellRect_007394B0(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	bool Intersect(const cSC4CellRect_007394B0 &a, const cSC4CellRect_007394B0 &b);   // 0x48ED90

	int32_t left, top, right, bottom;
};
void ClampRect_007394B0(const cS3DRect_007394B0 &rect, cSC4CellRect_007394B0 &cells);   // 0x735380

template <class T> inline const T &Min_007394B0(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }

inline int32_t FloorToInt_007394B0(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int32_t result = reinterpret_cast<int32_t &>(biased) - 0x4b400000;
	if (value == (float)(result + 1))
		++result;
	return result;
}
inline int32_t CeilToInt_007394B0(float value)
{
	float biased = (0.5f + value) + 12582912.0f;
	int32_t result = reinterpret_cast<int32_t &>(biased) - 0x4b400000;
	if (value == (float)(result - 1))
		--result;
	return result;
}

// The binary squares the same distance twice, once per radius, for each of the four rows (0x739649 to 0x739678 and the
// same three more times): the product is not shared, as with a by-value inline helper; a plain dz * dz is computed once.
inline float Square_007394B0(float value) { return value * value; }

extern float gRingWidth_007394B0;       // 0xB0D4D8, ring width as a fraction of the diameter
extern float gRingInnerRow_007394B0;    // 0xB0D4D4, rows of the ring's strips as fractions of the diameter
extern float gRingOuterRow_007394B0;    // 0xB0D4D0

struct StaticOverlay_007394B0
{
	char pad_0x00[0x0c];
	cSC4CellRect_007394B0 rect;   // +0x0c
	char pad_0x1c[0xb4 - 0x1c];
};
// A ring drawn as eight static overlays.
struct RingOverlay_007394B0
{
	int32_t unknown_0x00;
	int32_t overlayIds[8];   // +0x04
};

class cSTEOverlayManager_007394B0
{
public:
	void UpdateStaticOverlayRect_007394B0(int32_t overlayId, const cSC4CellRect_007394B0 &rect);   // 0x7393B0
	void UpdateRingOverlay(const RingOverlay_007394B0 &ring, const cS3DRect_007394B0 &bounds, bool redraw);

	char pad_0x00[0x78];
	cSC4CellRect_007394B0 terrainRect;   // +0x78
	char pad_0x88[0x98 - 0x88];
	StaticOverlay_007394B0 *overlays;    // +0x98
};

#pragma code_seg(".text$007394B0")
void cSTEOverlayManager_007394B0::UpdateRingOverlay(const RingOverlay_007394B0 &ring, const cS3DRect_007394B0 &bounds, bool redraw)
{
	float width = bounds.right - bounds.left;
	float height = bounds.bottom - bounds.top;
	float centerX = (bounds.left + bounds.right) * 0.5f;
	float centerZ = (bounds.top + bounds.bottom) * 0.5f;
	float outerRadius = 0.5 * width;
	float outerSquared = outerRadius * outerRadius;
	float innerRadius = (1.0f - gRingWidth_007394B0) * width * 0.5;
	float innerSquared = innerRadius * innerRadius;

	cSC4CellRect_007394B0 cells;
	ClampRect_007394B0(bounds, cells);
	int32_t z1 = CeilToInt_007394B0(gRingInnerRow_007394B0 * height * 0.5) + cells.top;
	int32_t z2 = CeilToInt_007394B0(gRingOuterRow_007394B0 * height * 0.5) + cells.top;
	int32_t z3 = cells.bottom - CeilToInt_007394B0(gRingOuterRow_007394B0 * height * 0.5);
	int32_t z4 = cells.bottom - CeilToInt_007394B0(gRingInnerRow_007394B0 * height * 0.5);

	float outer1 = sqrt(outerSquared - Min_007394B0(outerSquared, Square_007394B0(centerZ - z1)));
	float inner1 = sqrt(innerSquared - Min_007394B0(innerSquared, Square_007394B0(centerZ - z1)));
	float outer2 = sqrt(outerSquared - Min_007394B0(outerSquared, Square_007394B0(centerZ - z2)));
	float inner2 = sqrt(innerSquared - Min_007394B0(innerSquared, Square_007394B0(centerZ - z2)));
	float outer3 = sqrt(outerSquared - Min_007394B0(outerSquared, Square_007394B0(centerZ - z3)));
	float inner3 = sqrt(innerSquared - Min_007394B0(innerSquared, Square_007394B0(centerZ - z3)));
	float outer4 = sqrt(outerSquared - Min_007394B0(outerSquared, Square_007394B0(centerZ - z4)));
	float inner4 = sqrt(innerSquared - Min_007394B0(innerSquared, Square_007394B0(centerZ - z4)));

	int32_t outerLeft1 = FloorToInt_007394B0(centerX - outer1);
	int32_t innerLeft1 = CeilToInt_007394B0(centerX - inner1);
	int32_t innerRight1 = FloorToInt_007394B0(inner1 + centerX);
	int32_t outerRight1 = CeilToInt_007394B0(outer1 + centerX);
	int32_t outerLeft2 = FloorToInt_007394B0(centerX - outer2);
	int32_t innerLeft2 = CeilToInt_007394B0(centerX - inner2);
	int32_t innerRight2 = FloorToInt_007394B0(inner2 + centerX);
	int32_t outerRight2 = CeilToInt_007394B0(outer2 + centerX);
	int32_t outerLeft3 = FloorToInt_007394B0(centerX - outer3);
	int32_t innerLeft3 = CeilToInt_007394B0(centerX - inner3);
	int32_t innerRight3 = FloorToInt_007394B0(inner3 + centerX);
	int32_t outerRight3 = CeilToInt_007394B0(outer3 + centerX);
	int32_t outerLeft4 = FloorToInt_007394B0(centerX - outer4);
	int32_t innerLeft4 = CeilToInt_007394B0(centerX - inner4);
	int32_t innerRight4 = FloorToInt_007394B0(inner4 + centerX);
	int32_t outerRight4 = CeilToInt_007394B0(outer4 + centerX);

	cSC4CellRect_007394B0 top(outerLeft1, cells.top, outerRight1, z1);
	cSC4CellRect_007394B0 bottom(outerLeft4, z4, outerRight4, cells.bottom);
	cSC4CellRect_007394B0 left(cells.left, z2, Max(innerLeft2, innerLeft3), z3);
	cSC4CellRect_007394B0 right(Min_007394B0(innerRight2, innerRight3), z2, cells.right, z3);
	if (left.right > right.left)
		left.right = right.left;
	cells = cSC4CellRect_007394B0(outerLeft2, z1, innerLeft1, z2);   // top left: the original reuses the slot of the ring's cell rect
	cSC4CellRect_007394B0 bottomLeft_007394B0(outerLeft3, z3, innerLeft4, z4);
	cSC4CellRect_007394B0 topRight_007394B0(innerRight1, z1, outerRight2, z2);
	cSC4CellRect_007394B0 bottomRight_007394B0(innerRight4, z3, outerRight3, z4);

	if (redraw)
	{
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[0], top);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[1], bottom);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[2], left);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[3], right);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[4], cells);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[5], bottomLeft_007394B0);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[6], topRight_007394B0);
		UpdateStaticOverlayRect_007394B0(ring.overlayIds[7], bottomRight_007394B0);
	}
	else
	{
		overlays[ring.overlayIds[0]].rect.Intersect(terrainRect, top);
		overlays[ring.overlayIds[1]].rect.Intersect(terrainRect, bottom);
		overlays[ring.overlayIds[2]].rect.Intersect(terrainRect, left);
		overlays[ring.overlayIds[3]].rect.Intersect(terrainRect, right);
		overlays[ring.overlayIds[4]].rect.Intersect(terrainRect, cells);
		overlays[ring.overlayIds[5]].rect.Intersect(terrainRect, bottomLeft_007394B0);
		overlays[ring.overlayIds[6]].rect.Intersect(terrainRect, topRight_007394B0);
		overlays[ring.overlayIds[7]].rect.Intersect(terrainRect, bottomRight_007394B0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
