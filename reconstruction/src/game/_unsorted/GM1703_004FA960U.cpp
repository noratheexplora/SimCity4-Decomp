
struct S412d_004FA960 { float a, b, c, d; float F(); };

#pragma code_seg(".text$004FA960")
float S412d_004FA960::F()
{
    if (c > 0.0f) { float t = d / c; float a0 = a; float u; if (t < 0.0f) u = 0.0f; else if (t > 1.0f) u = 1.0f; else u = t; return a0 + (b - a0) * u; } return b;
}
#pragma code_seg()
