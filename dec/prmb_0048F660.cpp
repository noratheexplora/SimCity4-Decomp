//@@block 0048F660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct MView { V16 virtual void Update(); };
struct cSC4ModelBackgroundLoader { void ExpandLoadRect(int* r, char lvl); };
extern char* gMMCam;
extern MView* gMMView;
extern float gMMExtra;
static __forceinline int MFloor(float f) { float t = (f - 0.5f) + 12582912.0f; int i = *(int*)&t - 0x4b400000; int c = i + 1; if (f == (float)c) i = c; return i; }
static __forceinline int MCeil(float f) { float t = (0.5f + f) + 12582912.0f; int i = *(int*)&t - 0x4b400000; int c = i - 1; if (f == (float)c) i = c; return i; }
struct cSC4ModelMaker { void UpdateModelLoadRect(); };
#define MB ((char*)this)
#pragma code_seg(".text$0048F660")
void cSC4ModelMaker::UpdateModelLoadRect()
{
    gMMCam = gMMCam;
    MView* view = gMMView;
    if (gMMCam && view)
    {
        int* s = (int*)(gMMCam + 0x3ec);
        char* c_25 = *(char* volatile*)&gMMCam;
        int lvl = *(int*)(c_25 + 0xc);
        int r[4];
        r[0] = s[0];
        r[1] = s[1];
        int* rc = (int*)(MB + 0x8c);
        int* c_134 = *(int* volatile*)&s;
        r[2] = c_134[2];
        r[3] = s[3];
        rc[0] = MFloor(*(float*)&r[0] * 0.0625f);
        int* c_161 = r;
        int* c_1555 = c_161;
        rc[2] = MCeil(*(float*)&r[2] * 0.0625f);
        rc[1] = MFloor(*(float*)&r[1] * 0.0625f);
        rc[3] = MCeil(*(float*)&r[3] * 0.0625f);
        char* c_1292 = c_25;
        char* c_98 = c_1292;
        float cx = *(float*)(c_98 + 0x3dc);
        float cz = *(float*)(c_98 + 0x3e4);
        float px = (gMMExtra + gMMExtra) + cx;
        gMMExtra = (gMMExtra + gMMExtra) + cz;
        view->Update();
        *(int*)(MB + 0x9c) = MFloor(px * 0.0625f);
        *(int*)(MB + 0xa0) = MFloor(gMMExtra * 0.0625f);
        if (*(char*)(MB + 0xb8) && *(cSC4ModelBackgroundLoader**)(MB + 0xbc))
        {
            (*(cSC4ModelBackgroundLoader**)(MB + 0xbc))->ExpandLoadRect(rc, lvl);
        }
        else
        {
            int e = ((int*)(MB + 0x78))[lvl];
            int* c_565 = *(int* volatile*)&rc;
            int* c_1149 = *(int* volatile*)&c_565;
            c_1149[3] += e;
            int* c_1111 = *(int* volatile*)&c_565;
            c_565[0] -= e;
            c_1111[1] -= e;
            c_1111[2] += e;
            int* c_1342 = *(int* volatile*)&c_565;
        }
        if (rc[0] < 0)
        {
            rc[0] = 0;
        }
        if (*(int*)(MB + 0x90) < 0)
        {
            *(int*)(MB + 0x90) = 0;
        }
        if (*(int*)(MB + 0x94) >= *(int*)(MB + 0x28))
        {
            *(int*)(MB + 0x94) = *(int*)(MB + 0x28) - 1;
        }
        if (*(int*)(MB + 0x98) >= *(int*)(MB + 0x2c))
        {
            *(int*)(MB + 0x98) = *(int*)(MB + 0x2c) - 1;
        }
    }
}
#pragma code_seg()
