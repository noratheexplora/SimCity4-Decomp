//@@block 007C0830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Out3_007C0830 {
    V16 V16 V4 V4 V1 virtual int Width(); virtual int Height();
    V16 V16 V16 V1 virtual void Refresh();
    void CalculateAllMetrics();
};
struct P2_7C_007C0830 { int x, y; };
struct C3_007C0830 {
    V4 V1 virtual void SetCenter_007C0830(int, int);
    V1 virtual void GetCenter_007C0830(int, int, int*, int*);
    int f4; float minZ; float maxZ; int f10, f14; float zoom; char p1c[0x2c - 0x1c]; P2_7C_007C0830 pt;
    char SetZoom(float z);
};
#pragma code_seg(".text$007C0830")
char C3_007C0830::SetZoom(float z)
{
    P2_7C_007C0830 old = pt;
    float oldZoom = zoom;
    if (z < minZ)
        z = minZ;
    else if (z > maxZ)
        z = maxZ;
    if (zoom != z)
    {
        Out3_007C0830 *o = (Out3_007C0830*)((char*)this - 0xfc);
        int a, b;
        int cx = o->Width() / 2;
        int cy = o->Height() / 2;
        GetCenter_007C0830(cx, cy, &a, &b);
        zoom = z;
        o->CalculateAllMetrics();
        SetCenter_007C0830(a, b);
        o->CalculateAllMetrics();
        if (pt.x != old.x || pt.y != old.y || zoom != oldZoom)
            o->Refresh();
    }
    return 1;
}
#pragma code_seg()

// submitted: wave10-b; model claude-opus-5-5
