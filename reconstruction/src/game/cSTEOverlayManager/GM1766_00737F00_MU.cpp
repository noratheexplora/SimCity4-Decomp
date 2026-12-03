//@@block 00737F00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct STE30_00737F00 { char pad[0x2c]; int id; };
struct STE24_00737F00 { int a; int ids[8]; };
struct STEB4_00737F00 { char pad[0x9c]; float alpha; char pad2[0xb4 - 0xa0]; };
struct cSTEOverlayManager_00737F00 {
    V16 V1 virtual void SetAlpha(int id, float a);
    char pad[0x15 - 4]; bool f15; char pad2[0x98 - 0x16]; STEB4_00737F00 *ov; char pad3[0xac - 0x9c]; STE30_00737F00 *grp; char pad4[0xc0 - 0xb0]; STE24_00737F00 *sets;
    void RedisplayStaticOverlay_00737F00(int id);
    void SetOverlayAlpha(int id, float alpha);
};
#pragma code_seg(".text$00737F00")
void cSTEOverlayManager_00737F00::SetOverlayAlpha(int id, float alpha)
{
    if (id == -1)
        return;
    if ((id & 0x80000000))
    {
        id = grp[id & 0x7fffffff].id;
        if ((id & 0x80000000))
        {
            STE24_00737F00 *s = &sets[id & 0x7fffffff];
            for (int i = 0; i < 8; i++) SetAlpha(s->ids[i], alpha);
            return;
        }
    }
    if (!f15)
    {
        float *f = &ov[id].alpha;
        float old = *f;
        if (old != alpha && (alpha == 0.0f || alpha == 1.0f || fabs(alpha - old) > 0.05))
        {
            *f = alpha;
            RedisplayStaticOverlay_00737F00(id);
        }
    }
    else
        ov[id].alpha = alpha;
}
#pragma code_seg()
