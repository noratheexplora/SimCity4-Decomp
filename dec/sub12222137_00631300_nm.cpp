// cSC4NetworkTool: lays out the pieces of a bridge (ramps, towers and spans)
// over the rows of the dragged network, then adds its cables or railings.
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	float x, y, z;
};
// The point moved along the bridge.
inline cS3DVector3 MoveAlong(const cS3DVector3 &point, float distance)
{
	return cS3DVector3(point.x + distance, point.y, point.z);
}

inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}

struct cPoint { int x, z; };
struct cSegment { int first, last; int field_0x08; };       // the cells of one row

struct tPieceExtent
{
	tPieceExtent() : field_0x00(0), field_0x04(0), field_0x08(0) {}
	tPieceExtent(const tPieceExtent &other) : field_0x00(other.field_0x00), field_0x04(other.field_0x04), field_0x08(other.field_0x08) {}
	int field_0x00, field_0x04, field_0x08;
};
enum ePieceType { kPieceRamp, kPieceTower, kPieceSpan };
struct tBridgePiece                                         // 0x50 bytes
{
	int type;
	int x, z;
	int texture;
	uint8_t rotation;
	float cornerHeights[4];                                 // +0x14
	float modelHeight;                                      // +0x24
	float model;                                            // +0x28, -1: none
	float edgeHeights[4];                                   // +0x2c
	int edgeTexture;                                        // +0x3c
	uint8_t edgeFlags;                                      // +0x40
	tPieceExtent extent;                                    // +0x44
};

// codegen-only: declared without a body (006312C0), the binary calls it; with the
// template's body cl expands it here (rel 0.542 instead of 0.376).
template <> void std::vector<tBridgePiece>::push_back(const tBridgePiece &piece);

struct tBridgeRequest
{
	int field_0x00;
	int firstRow;                                           // +0x04
	int lastRow;                                            // +0x08
	int bridgeType;                                         // +0x0c
	float height;                                           // +0x10
	int field_0x14, field_0x18;
	std::vector<tBridgePiece> pieces;                       // +0x1c
};

struct tPieceTexture { int texture; uint8_t rotation; };

struct tBridgeType                                          // 0x178 bytes
{
	char pad_0x00[0x0c];
	uint32_t width;                                         // +0x0c
	uint32_t rampRows;                                      // +0x10
	std::vector<tPieceTexture> rampTextures;                // +0x14
	std::vector<float> rampModels;                          // +0x20
	int spanTexture;                                        // +0x2c
	uint8_t spanRotation;                                   // +0x30
	uint32_t towerSpacing;                                  // +0x34
	int margin;                                             // +0x38
	float endSpanLength;                                    // +0x3c
	uint32_t towerRows;                                     // +0x40
	std::vector<tPieceTexture> towerTextures;               // +0x44
	std::vector<float> towerModels;                         // +0x50
	int field_0x5c;
	std::vector<float> rampHeights;                         // +0x60
	std::vector<float> rampModelHeights;                    // +0x6c
	int field_0x78;
	int extraMargin;                                        // +0x7c
	char pad_0x80[0x9c - 0x80];
	int innerCable;                                         // +0x9c
	int outerCable;                                         // +0xa0
	int edgeTexture;                                        // +0xa4
	uint32_t minTowers;                                     // +0xa8
	uint32_t maxTowers;                                     // +0xac
	int field_0xb0;
	int field_0xb4;
	char pad_0xb8[0xc4 - 0xb8];
	float towerModelHeight;                                 // +0xc4
	char pad_0xc8[0xd4 - 0xc8];
	float modelHeight;                                      // +0xd4
	bool hasRailing;                                        // +0xd8
	int railingTexture;                                     // +0xdc
	int railingFlags;                                       // +0xe0
	cS3DVector3 left, right;                                // +0xe4, +0xf0
	cS3DVector3 farLeft, farRight;                          // +0xfc, +0x108
	cS3DVector3 towerLeft, towerRight;                      // +0x114, +0x120
	cS3DVector3 farTowerRight, farTowerLeft;                // +0x12c, +0x138
	int railingSegments;                                    // +0x144
	char pad_0x148[0x178 - 0x148];
};
struct tBridgeTypes
{
	char pad_0x00[0x30];
	std::vector<tBridgeType> types;                         // +0x30
};

extern const int kSideCorner[4];                            // 00AA8960: 1, 0, 3, 2

void AddCables(tBridgePiece *pieces, int rows, int width, int texture, int part);              // 0062E690
void AddRailing(tBridgePiece *pieces, int rows, int width, const cS3DVector3 *start1, const cS3DVector3 *end1,
	const cS3DVector3 *start2, const cS3DVector3 *end2, int segments, int texture, int flags);  // 00630F70

class cSC4NetworkTool
{
public:
	void LayOutBridge(tBridgeRequest *request);

	char pad_0x000[0x54];
	std::vector<cSegment> segments;                         // +0x054
	std::vector<cPoint> cells;                              // +0x060
	char pad_0x06c[0x7c - 0x6c];
	int direction;                                          // +0x07c, in eighths of a turn
	char pad_0x080[0x358 - 0x80];
	tBridgeTypes *bridgeTypes;                              // +0x358
};

#pragma code_seg(".text$00631300")
void cSC4NetworkTool::LayOutBridge(tBridgeRequest *request)
{
	tBridgeType &bridge = bridgeTypes->types[request->bridgeType];
	uint32_t index = 0;
	uint8_t rotation = (uint8_t)((direction / 2 + 3) % 4);
	bool forward = rotation == 0 || rotation == 1;
	int start = request->firstRow + bridge.margin + bridge.extraMargin;
	int end = request->lastRow - bridge.margin - bridge.extraMargin;
	int lastTower = -1;
	int nextTower = -1;
	int towerStep = 100000;
	if (bridge.towerRows > 0)
	{
		if (start <= end)
		{
			int span = end - start;
			bool adjusted = false;
			for (;;)
			{
				// holds the number of gaps between the towers until the loop is done
				nextTower = (uint32_t)span / bridge.towerSpacing;
				if ((uint32_t)nextTower > bridge.maxTowers && bridge.maxTowers - 1 != 0)
					nextTower = bridge.maxTowers ? bridge.maxTowers - 1 : 0;
				if ((uint32_t)nextTower < bridge.minTowers && bridge.minTowers - 1 != 0)
					nextTower = bridge.minTowers ? bridge.minTowers - 1 : 0;
				if (nextTower > span / 2)
					nextTower = span / 2;
				if (nextTower <= 0)
				{
					towerStep = 100000;
					break;
				}
				towerStep = span / nextTower;
				if (adjusted)
					break;
				int margin = bridge.extraMargin + bridge.margin;
				adjusted = true;
				int shift = FloorToInt((float)(request->lastRow - request->firstRow + 1) / (bridge.endSpanLength * 2.0f + nextTower) * bridge.endSpanLength);
				shift -= margin;
				if (shift <= 0)
					break;
				start += shift;
				end -= shift;
				span -= shift * 2;
			}
			nextTower = start;
		}
		else if (bridge.minTowers > 0)
		{
			start = end = (request->firstRow + request->lastRow) / 2;
			towerStep = 100000;
		}
	}

	int innerCable = bridge.innerCable;
	int outerCable = bridge.outerCable;
	for (int row = request->firstRow; row <= request->lastRow; row++)
	{
		const cSegment &segment = segments[row];
		int cell, stop, step;
		if (forward)
		{
			cell = segment.first;
			stop = segment.last;
			step = 1;
		}
		else
		{
			cell = segment.last;
			stop = segment.first;
			step = -1;
		}
		int column = 0;
		stop += step;
		for (; cell != stop; cell += step, column++)
		{
			bool secondRamp = false;
			request->pieces.push_back(tBridgePiece());
			tBridgePiece &piece = request->pieces.back();
			piece.model = -1.0f;
			piece.x = cells[cell].x;
			piece.z = cells[cell].z;
			if ((uint32_t)row < request->firstRow + bridge.rampRows)
			{
				piece.type = kPieceRamp;
				index = (row - request->firstRow) * bridge.width + column;
				piece.texture = bridge.rampTextures[index].texture;
				piece.rotation = bridge.rampTextures[index].rotation;
				piece.model = bridge.rampModels[index / bridge.width];
			}
			else if ((uint32_t)row > request->lastRow - bridge.rampRows)
			{
				piece.type = kPieceRamp;
				index = (request->lastRow - row + 1) * bridge.width - column - 1;
				piece.texture = bridge.rampTextures[index].texture;
				piece.rotation = (uint8_t)((bridge.rampTextures[index].rotation + 2) % 4);
				piece.model = bridge.rampModels[index / bridge.width];
				secondRamp = true;
			}
			else if (lastTower >= 0 && (uint32_t)(row - lastTower) < bridge.towerRows)
			{
				int towerRow = row - lastTower;
				uint32_t towerIndex = bridge.width * towerRow + column;
				piece.type = kPieceTower;
				piece.texture = bridge.towerTextures[towerIndex].texture;
				piece.rotation = bridge.towerTextures[towerIndex].rotation;
				piece.model = bridge.towerModels[towerRow];
			}
			else if (nextTower > 0)
			{
				int distance = nextTower - row;
				uint32_t towerIndex = (distance > 0 ? distance : 0) * bridge.width + column;
				if (distance <= 0)
				{
					piece.type = kPieceTower;
					piece.texture = bridge.towerTextures[towerIndex].texture;
					piece.rotation = bridge.towerTextures[towerIndex].rotation;
					piece.model = bridge.towerModels[0];
					lastTower = nextTower;
					nextTower += towerStep;
					if (nextTower > end)
						nextTower = -1;
				}
				else if ((uint32_t)distance < bridge.towerRows)
				{
					piece.type = kPieceTower;
					piece.texture = bridge.towerTextures[towerIndex].texture;
					piece.rotation = (uint8_t)((bridge.towerTextures[towerIndex].rotation + 2) % 4);
					piece.model = bridge.towerModels[distance];
				}
				else
				{
					// type and texture of a span are stored in both arms of the binary
					piece.type = kPieceSpan;
					piece.texture = bridge.spanTexture;
					piece.rotation = bridge.spanRotation;
					piece.rotation = (uint8_t)((piece.rotation + column * 2) % 4);
				}
			}
			else
			{
				piece.type = kPieceSpan;
				piece.texture = bridge.spanTexture;
				piece.rotation = bridge.spanRotation;
				piece.rotation = (uint8_t)((piece.rotation + column * 2) % 4);
			}
			piece.rotation = (uint8_t)((piece.rotation + rotation) % 4);

			if (piece.type != kPieceRamp)
			{
				piece.modelHeight = request->height + bridge.modelHeight;
				if (piece.type == kPieceTower)
					piece.modelHeight += bridge.towerModelHeight;
				for (int i = 0; i < 4; i++)
					piece.cornerHeights[i] = request->height;
			}
			else
			{
				uint32_t rampRow = index / bridge.width;
				int corner = kSideCorner[secondRamp ? (rotation - 2) & 3 : rotation];
				int nextCorner = (corner + 1) & 3;
				int previousCorner = (corner - 1) & 3;
				piece.modelHeight = request->height - bridge.rampModelHeights[rampRow] + bridge.modelHeight;
				piece.cornerHeights[corner] = piece.cornerHeights[nextCorner] = request->height - bridge.rampHeights[rampRow];
				piece.cornerHeights[(corner - 2) & 3] = piece.cornerHeights[previousCorner] = request->height - bridge.rampHeights[rampRow + 1];
			}

			if ((lastTower != -1 || nextTower != -1) && bridge.field_0xb0 && bridge.field_0xb4)
			{
				int corner = kSideCorner[rotation];
				piece.edgeFlags = (uint8_t)((((corner - 1) & 3) + corner == ((corner - 2) & 3) + ((corner + 1) & 3)) + 1);
				if (row == lastTower)
					piece.edgeFlags |= 4;
				for (int i = 0; i < 4; i++)
					piece.edgeHeights[i] = 1.0f;
				piece.edgeTexture = bridge.edgeTexture;
				if (bridge.width > 1)
				{
					if ((column == 0) == (rotation == 0 || rotation == 3))
						piece.edgeFlags |= 8;
					else
						piece.edgeFlags |= 0x10;
				}
			}
			else
				piece.edgeFlags = 0;
		}
	}

	if (bridge.field_0xb0 && bridge.field_0xb4 && lastTower != -1)
	{
		AddCables(request->pieces.begin(), start - request->firstRow + 1, bridge.width, outerCable, 0);
		for (int from = start; from < lastTower;)
		{
			int to = from + towerStep;
			if (to > lastTower)
				to = lastTower;
			AddCables(request->pieces.begin() + (from - request->firstRow) * bridge.width, to - from + 1, bridge.width, innerCable, 1);
			from = to;
		}
		AddCables(request->pieces.begin() + (lastTower - request->firstRow) * bridge.width, request->lastRow - lastTower + 1, bridge.width, outerCable, 2);
		return;
	}
	if (bridge.hasRailing)
	{
		int lastTowerRow = lastTower - request->firstRow;
		int towerRow = start - request->firstRow;
		int rows = request->lastRow - request->firstRow + 1;
		tBridgePiece *pieces = request->pieces.begin();
		cS3DVector3 offset(8.0f, request->height, 8.0f);
		cS3DVector3 left(offset);
		left += bridge.left;
		cS3DVector3 right(offset);
		right += bridge.right;
		cS3DVector3 farLeft(offset);
		farLeft += bridge.farLeft;
		cS3DVector3 farRight(offset);
		farRight += bridge.farRight;
		{
			float x = (float)(towerRow << 4);
			cS3DVector3 start2 = MoveAlong(right, x);
			cS3DVector3 end2 = MoveAlong(left, x);
			cS3DVector3 end1 = MoveAlong(bridge.towerRight, x) + offset;
			cS3DVector3 start1 = MoveAlong(bridge.towerLeft, x) + offset;
			AddRailing(pieces, rows, bridge.width, &start1, &end1, &end2, &start2, bridge.railingSegments, bridge.railingTexture, bridge.railingFlags);
		}
		while (towerRow < lastTowerRow)
		{
			int nextRow = towerRow + towerStep;
			if (nextRow > lastTowerRow)
				nextRow = lastTowerRow;
			float x = (float)(towerRow << 4);
			float nextX = (float)(nextRow << 4);
			cS3DVector3 rightTop = MoveAlong(bridge.farTowerRight, x) + offset;
			cS3DVector3 leftTop = MoveAlong(bridge.farTowerLeft, x) + offset;
			cS3DVector3 nextLeftTop = MoveAlong(bridge.towerLeft, nextX) + offset;
			cS3DVector3 nextRightTop = MoveAlong(bridge.towerRight, nextX) + offset;
			cS3DVector3 rightBase = MoveAlong(farRight, x);
			cS3DVector3 leftBase = MoveAlong(farLeft, x);
			cS3DVector3 nextRightBase = MoveAlong(right, nextX);
			cS3DVector3 nextLeftBase = MoveAlong(left, nextX);
			AddRailing(pieces, rows, bridge.width, &leftBase, &rightBase, &rightTop, &leftTop, bridge.railingSegments, bridge.railingTexture, bridge.railingFlags);
			AddRailing(pieces, rows, bridge.width, &nextLeftTop, &nextRightTop, &nextLeftBase, &nextRightBase, bridge.railingSegments, bridge.railingTexture, bridge.railingFlags);
			towerRow = nextRow;
		}
		float x = (float)(lastTowerRow << 4);
		cS3DVector3 leftTop = MoveAlong(bridge.farTowerLeft, x) + offset;
		cS3DVector3 rightTop = MoveAlong(bridge.farTowerRight, x) + offset;
		cS3DVector3 rightBase = MoveAlong(farRight, x);
		cS3DVector3 leftBase = MoveAlong(farLeft, x);
		AddRailing(pieces, rows, bridge.width, &leftBase, &rightBase, &rightTop, &leftTop, 10, bridge.railingTexture, bridge.railingFlags);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00631300
