struct F_007F6910 {
    char a[0x334];
    float p180, p184, p188, p18c, p190, p194, p198, p19c;
    char b[0x3bc - 0x354];
    float p208, p20c, p210, p214, p218, p21c, p220, p224;
    bool T(float *a, float *b);
};
#pragma code_seg(".text$007F6910")
bool F_007F6910::T(float *a, float *b)
{
    float xa, xb, zs;
    float s[3];
    s[1] = p210;
    if (-p214 > 0.0f)
    {
        xb = a[0];
        xa = b[0];
    }
    else
    {
        xb = b[0];
        xa = a[0];
    }
    if (s[1] > 0.0f)
    {
        zs = a[2];
        s[1] = b[2];
    }
    else
    {
        zs = b[2];
        s[1] = a[2];
    }
    if (((xa - p208) * p214 - (s[1] - p20c) * p210) < 0.0f)
    {
        if (((xb - p218) * p224 - (zs - p21c) * p220) > 0.0f)
        {
            float v1, v2, v3;
            if (!(p180 > 0.0f) == 0)
            {
                v1 = a[0];
                s[0] = b[0];
            }
            else
            {
                v1 = b[0];
                s[0] = a[0];
            }
            if (p184 > 0.0f)
            {
                v2 = a[1];
                s[1] = b[1];
            }
            else
            {
                v2 = b[1];
                s[1] = a[1];
            }
            if (p188 > 0.0f)
            {
                s[2] = b[2];
                v3 = a[2];
            }
            else
            {
                s[2] = a[2];
                v3 = b[2];
            }
            if (v2 * p194 + v3 * p198 + v1 * p190 + p19c > 0.0f == 0)
            {
                return false;
            }
            if (0.0f < s[1] * p184 + s[2] * p188 + s[0] * p180 + p18c)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else
        {
            return false;
        }
    }
    else
    {
        return false;
    }
}


#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5
// improves: 007F6910
