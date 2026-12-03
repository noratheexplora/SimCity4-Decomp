//@@block 006F5B40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PSV3 { float x, y, z; };
struct PSV2 { float x, z; };
struct PSStation { V4 V4 virtual void GetPos(PSV3* out); };
struct PSX { V16 V4 V4 V4 virtual bool Ok(); };
struct PSMgr { V4 V4 V4 V1 V1 virtual PSX* Find(PSStation* s); };
extern PSMgr* DAT_00b43d08;
float __cdecl LengthOfLine2D(const PSV2* a, const PSV2* b);
struct PSNode { PSNode* next; PSNode* prev; PSStation* s; };
struct cSC4ProtectionSimulator {
    V4 V1 V1 V1
    virtual void Check(PSStation* s, int* flag, int a, int b);
    V1
    virtual void Dispatch(PSStation* s, int* out);
    char pad[0x7c - 4];
    PSNode* list;
    PSStation* DispatchFromNearestStation(float x, float z, int* out);
};
#pragma code_seg(".text$006F5B40")
PSStation* cSC4ProtectionSimulator::DispatchFromNearestStation(float x, float z, int* out)
{
    PSV2 pos;
    pos.x = x;
    pos.z = z;
    float best = 3.4028235e+38f;
    PSStation* bestS = 0;
    for (PSNode* n = list->next; n != list; n = n->next) {
        PSStation* s = n->s;
        int flag = 0;
        Check(s, &flag, 0, 0);
        if (flag) {
            PSX* px = DAT_00b43d08->Find(s);
            if (px == 0 || px->Ok()) {
                PSV3 p3;
                s->GetPos(&p3);
                PSV2 p2;
                p2.x = p3.x;
                p2.z = p3.z;
                float d = LengthOfLine2D(&p2, &pos);
                if (d < best) {
                    best = d;
                    bestS = s;
                }
            }
        }
    }
    *out = 0;
    if (bestS) Dispatch(bestS, out);
    return bestS;
}
#pragma code_seg()


