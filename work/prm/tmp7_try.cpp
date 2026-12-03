//@@block 005D6FF0
extern "C" double fabs(double);
#pragma intrinsic(fabs)
#pragma code_seg(".text$005D6FF0")
bool __cdecl FUN_005d6ff0(const float* o, const float* d, const float* a, const float* b, const float* c, float* out)
{
    float e1[3];
    float e2[3];
    e1[0] = b[0] - a[0];
    e1[1] = b[1] - a[1];
    e1[2] = b[2] - a[2];
    const float* c_202 = a;
    e2[0] = c[0] - c_202[0];
    const float* c_182 = c;
    const float* c_154 = c_182;
    e2[1] = c_154[1] - a[1];
    e2[2] = c_182[2] - a[2];
    float px = e2[2] * d[1] - e2[1] * d[2];
    float py = e2[0] * d[2] - e2[2] * d[0];
    b = (const float*)(d);
    float pz = e2[1] * b[0] - e2[0] * b[1];
    float det = e1[2] * pz + e1[1] * py + e1[0] * px;
    if ((float)fabs(det) < 0.01f)
    {
        return false;
    }
    {
        float inv;
        inv = 1.0f / det;
        float t[3];
        const float* c_165 = o;
        const float* c_100 = c_165;
        t[0] = c_100[0] - a[0];
        t[1] = c_100[1] - a[1];
        t[2] = c_100[2] - a[2];
        float u = (t[2] * pz + t[1] * py + t[0] * px) * inv;
        if (u < 0.0f || u > 1.0f)
        {
            return false;
        }
        float q[3];
        q[0] = t[1] * e1[2] - t[2] * e1[1];
        q[1] = t[2] * e1[0] - e1[2] * t[0];
        q[2] = t[0] * e1[1] - t[1] * e1[0];
        const float* c_113 = b;
        float v = (q[2] * c_113[2] + q[1] * c_113[1] + q[0] * c_113[0]) * inv;
        if (v < 0.0f || v + u > 1.0f)
        {
            return false;
        }
        if (!out)
        {
            return true;
        }
        {
            float tt = (q[2] * e2[2] + q[1] * e2[1] + q[0] * e2[0]) * inv;
            out[0] = tt * c_113[0] + c_100[0];
            out[1] = tt * c_113[1] + c_100[1];
            out[2] = tt * c_113[2] + c_100[2];
        }
    }
    return true;
}
#pragma code_seg()
