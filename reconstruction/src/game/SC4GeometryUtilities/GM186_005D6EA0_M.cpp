struct G186V3_005D6EA0 { float x, y, z; };
void __cdecl FUN_005d6ea0(float* p1, float* p2, float* p3, float* out);
#pragma code_seg(".text$005D6EA0")
void __cdecl FUN_005d6ea0(float* p1, float* p2, float* p3, float* out)
{
    G186V3_005D6EA0 a, b;
    a.x = p3[0] - p2[0];
    a.y = p3[1] - p2[1];
    a.z = p3[2] - p2[2];
    b.x = p1[0] - p2[0];
    b.y = p1[1] - p2[1];
    b.z = p1[2] - p2[2];
    out[0] = b.z * a.y - b.y * a.z;
    out[1] = b.x * a.z - b.z * a.x;
    out[2] = b.y * a.x - b.x * a.y;
}
#pragma code_seg()
