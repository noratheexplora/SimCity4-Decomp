float __cdecl G22Len(const float *a, const float *b);
extern const float kZero_006D5E50;
struct V3_6D5 { float x, y, z; };
#pragma code_seg(".text$006D5E50")
float __stdcall FUN_006d5e50(int x, int z, int x0, int z0, int x1, int z1)
{
    bool inX = !(x > x1 || x < x0);
    bool inZ = !(z > z1 || z < z0);
    if (inX && inZ)
        return kZero_006D5E50;
    if (!inX)
    {
        V3_6D5 a;
        V3_6D5 b;
        if (x > x1)
        {
            if (inZ)
                return (float)(x - x1);
            a.x = (float)x; a.y = kZero_006D5E50; a.z = (float)z;
            b.x = (float)x1; b.y = a.y;
            if (z < z0)
            {
                b.z = (float)z0;
                return G22Len(&a.x, &b.x);
            }
            b.z = (float)z1;
            return G22Len(&a.x, &b.x);
        }
        if (inZ)
            return (float)(x0 - x);
        a.x = (float)x; a.y = kZero_006D5E50; a.z = (float)z;
        b.x = (float)x0; b.y = a.y;
        if (z < z0)
        {
            b.z = (float)z0;
            return G22Len(&a.x, &b.x);
        }
        b.z = (float)z1;
        return G22Len(&a.x, &b.x);
    }
    if (z < z0)
        return (float)(z0 - z);
    return (float)(z - z1);
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// fixes-bug: best draft returns G22Len with b[1] (and for x>x1,z>z1 b[2]) uninitialised and has dead code after return; this version fills both points fully
// improves: 006D5E50
