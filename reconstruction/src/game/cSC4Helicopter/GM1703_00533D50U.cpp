

#pragma code_seg(".text$00533D50")
float __stdcall F533D50_00533D50(float p1, float p2, float p3, float p4, float p5)
{
    float t = (p3 > 0.0f) ? -(p3 * p3 * p5) : (p3 * p3 * p5);
    float k = 1.0f / p2; float x = (t + p1) * k * p4 + p3;
    float w = (x > 0.0f) ? -(x * x * p5) : (x * x * p5);
    float r = ((t + w) * 0.5f + p1) * k * p4 + p3; return r;
}
#pragma code_seg()
