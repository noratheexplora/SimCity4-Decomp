struct G189V_005F4D10_005F4D10 { float x, y, z; G189V_005F4D10_005F4D10 &operator=(const G189V_005F4D10_005F4D10 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct G189B_005F4D10_005F4D10 { float nx, ny, nz; G189V_005F4D10_005F4D10 mx; };
#pragma code_seg(".text$005F4D10")
void FUN_005f4d10_005F4D10(G189B_005F4D10_005F4D10 *o, float x1, float y1, float z1, float x2, float y2, float z2)
{
    G189V_005F4D10_005F4D10 m;
    m.z = z1 > z2 ? z1 : z2;
    m.y = y1 > y2 ? y1 : y2;
    m.x = x1 > x2 ? x1 : x2;
    float nz = z1 < z2 ? z1 : z2;
    float ny = y1 < y2 ? y1 : y2;
    float nx = x1 < x2 ? x1 : x2;
    o->mx = m;
    o->nx = nx;
    o->ny = ny;
    o->nz = nz;
}
#pragma code_seg()
