//@@block 006C5C30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct HM_6c5 {
    V4 V4 V4 V1 V1 V1 virtual float Get(int, int, int);
    char pad[0xcc]; float tol;
    bool Check(const int* r, int f);
};
#pragma code_seg(".text$006C5C30")
bool HM_6c5::Check(const int* r, int f)
{
    int y0 = r[1];
    int x1 = r[2] + 1;
    int x0 = r[0];
    int y1 = r[3] + 1;
    {
        float ref = Get(x0, y0, 1);
        for (int x = x0; x <= x1; ++x)
        {
            for (int y = y0; y <= y1; ++y)
            {
                if ((float)fabs(Get(x, y, f) - ref) > tol)
                {
                    return false;
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
