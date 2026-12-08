//@@block 006E0B30
extern float DAT_00b0d3fc;
struct S6E { char pad[0xd8]; int total; char pad2[4]; int used; void GetRatio(float* out); };
#pragma code_seg(".text$006E0B30")
void S6E::GetRatio(float* out)
{
    int a = used;
    int b = total;
    float t;
    float* c_4 = *(float* *)&out;
    {
        const float* r;
        if (a <= b)
        {
            t = (float)a / b;
            const float* c_1273 = *(const float* *)&r;
            r = &t;
        }
        else
        {
            r = &DAT_00b0d3fc;
        }
        float* c_12 = out;
        *out = *r;
    }
    float*  c_96 = out;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006E0B30
// cleaner: volatile removed (automatic)
