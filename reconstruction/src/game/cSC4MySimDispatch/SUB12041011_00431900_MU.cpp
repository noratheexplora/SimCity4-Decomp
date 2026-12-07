//@@block 00431900
struct G995d_Rect_00431900 { int x0, y0, x1, y1; };
struct G995d_V2_00431900 { float x, y; };
float __cdecl G995d_PointDistanceToRectangle_00431900(const G995d_V2_00431900* p, const G995d_V2_00431900* mn, const G995d_V2_00431900* mx);
__forceinline const float& G995d_min_00431900(const float& a, const float& b) { return b < a ? b : a; }
struct G995d_Disp_00431900 {
    void getLocationCellRect_00431900(G995d_Rect_00431900& r, unsigned long loc);
    int distance_between_locations(unsigned long a, unsigned long b);
};
#pragma code_seg(".text$00431900")
int G995d_Disp_00431900::distance_between_locations(unsigned long a, unsigned long b)
{
    G995d_Rect_00431900 r1, r2;
    getLocationCellRect_00431900(r1, a);
    getLocationCellRect_00431900(r2, b);
    G995d_V2_00431900 c0, c1, c2, c3;
    c0.x = (float)r2.x0; c0.y = (float)r2.y0;
    c1.x = (float)r2.x1; c1.y = (float)r2.y1;
    c2.x = (float)r2.x1; c2.y = (float)r2.y0;
    c3.x = (float)r2.x0; c3.y = (float)r2.y1;
    G995d_V2_00431900 mn, mx;
    mn.x = (float)r1.x0; mn.y = (float)r1.y0;
    mx.x = (float)r1.x1; mx.y = (float)r1.y1;
    float d0 = G995d_PointDistanceToRectangle_00431900(&c0, &mn, &mx);
    float d1 = G995d_PointDistanceToRectangle_00431900(&c1, &mn, &mx);
    float d2 = G995d_PointDistanceToRectangle_00431900(&c2, &mn, &mx);
    float d3 = G995d_PointDistanceToRectangle_00431900(&c3, &mn, &mx);
    return (int)G995d_min_00431900(G995d_min_00431900(d0, d1), G995d_min_00431900(d2, d3));
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
