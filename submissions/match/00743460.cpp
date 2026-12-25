template <class T> struct SC4Point { T x, y; };
template <class T> struct SC4Rect
{
    T left, top, right, bottom;
    // the rectangle spanned by two corners given in any order
    SC4Rect(const SC4Point<T> &a, const SC4Point<T> &b)
    {
        if (a.x > b.x) { left = b.x; right = a.x; } else { left = a.x; right = b.x; }
        if (a.y > b.y) { top = b.y; bottom = a.y; } else { top = a.y; bottom = b.y; }
    }
};
struct cSTETerrain
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(int first, int second, SC4Rect<int> *area, int fourth);
    virtual void vfn_0x114(int first, int second, const SC4Point<int> *corner, const SC4Point<int> *otherCorner, int fourth);
    char pad_0x04[0x24];
    unsigned vertexCountX; // +0x28
    unsigned vertexCountZ; // +0x2c
};
#pragma code_seg(".text$00743460")
void cSTETerrain::vfn_0x114(int first, int second, const SC4Point<int> *corner, const SC4Point<int> *otherCorner, int fourth)
{
    SC4Rect<int> area(*corner, *otherCorner);
    area.right++;
    area.bottom++;
    if (area.right > vertexCountX)
        area.right = vertexCountX;
    if (area.bottom > vertexCountZ)
        area.bottom = vertexCountZ;
    vfn_0x110(first, second, &area, fourth);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
