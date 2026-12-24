// cSC4Watercraft helper: list the cells along one edge of the visible cell rectangle (side taken modulo 4). Names inferred from the callees.
#include <vector>
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cRect { int left, top, right, bottom; };
struct cSC4TrafficNetworkMap { V16 V1 virtual const cRect &GetVisibleCellRect() const; };   // +0x44
struct cSTETerrain { V16 V4 V4 V4 V1 virtual float GetSeaLevel() const; };                  // +0x74
struct cSC4City { V64 V16 V16 V1 virtual void CellCenterToPosition(int cellX, int cellZ, float &x, float &z) const; };   // +0x184
extern cSC4TrafficNetworkMap *g_b43d54;
extern cSTETerrain *g_b43cf4;
extern cSC4City *g_b43cec;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct SC4Point
{
	int x, z;
	SC4Point() {}
	SC4Point(int x_, int z_) : x(x_), z(z_) {}
	SC4Point(const SC4Point &o) : x(o.x), z(o.z) {}
};
#pragma code_seg(".text$00571630")
void __stdcall Fn571630(int &side, std::vector<SC4Point> &out)
{
	side %= 4;
	cRect cells = g_b43d54->GetVisibleCellRect();
	cS3DVector3 position(0.0f, g_b43cf4->GetSeaLevel(), 0.0f);   // filled by the call below, not used afterwards
	float top = (float)cells.top;
	float left = (float)cells.left;
	cSC4City *city = g_b43cec;
	city->CellCenterToPosition((int)((cells.right - left) * 0.5f + left), (int)((cells.bottom - top) * 0.5f + top), position.x, position.z);
	int width = cells.right - cells.left;
	int height = cells.bottom - cells.top;
	int row = 0;
	switch (side)
	{
	case 0:
		{
			for (int column = 0; column < width; column++)
			{
				out.push_back(SC4Point(cells.left + column, cells.top));
			}
		}
		break;
	case 1:
		for (; row < height; row++)
		{
			out.push_back(SC4Point(cells.right, cells.top + row));
		}
		break;
	case 2:
		{
			for (int column = 0; column < width; column++)
			{
				out.push_back(SC4Point(cells.left + column, cells.bottom));
			}
		}
		break;
	case 3:
		for (; row < height; row++)
		{
			out.push_back(SC4Point(cells.left, cells.top + row));
		}
		break;
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
