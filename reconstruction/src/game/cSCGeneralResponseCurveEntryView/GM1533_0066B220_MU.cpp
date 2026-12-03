//@@block 0066B220
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
void *__cdecl FUN_005e55e0_0066B220(unsigned);
void __cdecl FUN_005e5620_0066B220(void *);
struct PtR_0066B220 { float x, y; };
struct cIGZVariantR_0066B220 { VS16 VS16 VS16 VS16 VS16 VS16 VS4 VS4 VS4 VS1 VS1 virtual void SetValFloat32(const float *, unsigned); };
struct cSCGeneralResponseCurveEntryView_0066B220 {
    char pad[0x2c];
    std::vector<PtR_0066B220> points;
    void GetValue(cIGZVariantR_0066B220 *v);
};
#pragma code_seg(".text$0066B220")
void cSCGeneralResponseCurveEntryView_0066B220::GetValue(cIGZVariantR_0066B220 *v)
{
    int n = points.size();
    PtR_0066B220 *buf = (PtR_0066B220 *)FUN_005e55e0_0066B220(n * sizeof(PtR_0066B220));
    for (int i = 0; i < n; i++)
    {
        buf[i].x = points[i].x;
        buf[i].y = points[i].y;
    }
    v->SetValFloat32((const float *)buf, n * 2);
    FUN_005e5620_0066B220(buf);
}
#pragma code_seg()

