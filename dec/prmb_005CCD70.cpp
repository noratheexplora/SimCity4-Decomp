//@@block 005CCD70
#pragma code_seg(".text$005CCD70")
void  FUN_005ccd70(float *a, float *b)
{
    float r[4][6];
    r[0][3] = a[3];
    r[0][5] = b[2];
    float * c_356 = *(float * volatile*)&a;
    r[0][4] = c_356[4];
    r[0][0] = a[0];
    r[0][1] = a[1];
    r[0][2] = a[2];
    r[1][3] = a[3];
    r[1][4] = a[4];
    r[1][5] = a[5];
    r[1][1] = a[1];
    float * c_1978 = *(float * volatile*)&a;
    r[1][2] = c_1978[2];
    r[2][3] = a[3];
    float * c_132 = *(float * volatile*)&b;
    r[1][0] = c_132[3];
    r[2][5] = a[5];
    r[2][2] = c_132[5];
    float * c_3855 = a;
    r[2][0] = a[0];
    r[3][4] = a[4];
    r[2][4] = c_3855[4];
    r[2][1] = a[1];
    r[3][1] = a[1];
    r[3][5] = a[5];
    float * c_1977 = a;
    r[3][0] = c_1977[0];
    r[3][2] = a[2];
    r[3][3] = c_132[0];
    int best = -1;
    float ba = 0.0f;
    float ar = (r[0][3] - r[0][0]) * (r[0][5] - r[0][2]);
    if (ar > ba)
    {
        best = 0;
        ba = ar;
    }
    ar = (r[1][3] - r[1][0]) * (r[1][5] - r[1][2]);
    if (ar > ba)
    {
        best = 1;
        ba = ar;
    }
    ar = (r[2][3] - r[2][0]) * (r[2][5] - r[2][2]);
    if (ar > ba)
    {
        ba = ar;
        best = 2;
    }
    if ((r[3][3] - r[3][0]) * (r[3][5] - r[3][2]) > ba)
    {
        best = 3;
    }
    else
    {
        if (best == -1)
        {
            float * c_3856 = a;
            float * c_3500 = c_3856;
            c_3500[3] = c_3500[0];
            a[4] = a[1];
            return;
            a[5] = a[2];
        }
    }
    float* s = r[best];
    a[3] = s[3];
    a[4] = s[4];
    a[5] = s[5];
    a[0] = s[0];
    a[1] = s[1];
    a[2] = s[2];
}
#pragma code_seg()
