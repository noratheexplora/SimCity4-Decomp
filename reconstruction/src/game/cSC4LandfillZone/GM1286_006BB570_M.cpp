//@@block 006BB570
struct SC4Rect_006BB570 { long l, t, r, b; };
class cRZCellMap_006BB570 {
public:
	cRZCellMap_006BB570(const cRZCellMap_006BB570& o) : a(0), b(0), d(0) { *this = o; }
	cRZCellMap_006BB570& operator=(const cRZCellMap_006BB570& o);
	virtual void v0();
	int a, b, c, d;
};
class SC4CellRegion_006BB570 {
public:
	SC4CellRegion_006BB570(const SC4CellRegion_006BB570& o);
	SC4Rect_006BB570 bounds;
	cRZCellMap_006BB570 map;
};
#pragma code_seg(".text$006BB570")
SC4CellRegion_006BB570::SC4CellRegion_006BB570(const SC4CellRegion_006BB570& o) : bounds(o.bounds), map(o.map) {}
#pragma code_seg()





