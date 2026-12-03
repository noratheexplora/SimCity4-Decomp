//@@block 00509290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct G4e_V3_00509290 { float x, y, z; G4e_V3_00509290 &operator=(const G4e_V3_00509290 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct G4e_LP_00509290;
struct G4e_Model_00509290 { int p; void Light(G4e_LP_00509290*, int); };
struct G4e_Cam_00509290 { int f0, f4, f8, lvl; };
extern G4e_LP_00509290* g4e_lp_00509290;
extern G4e_Cam_00509290* g4e_cam_00509290;
extern G4e_V3_00509290 g4e_th_00509290[];
extern float g4e_d2_00509290[];
struct G4e_Auto_00509290 {
    V16 V4 V4 V4 V1 V1 V1 virtual bool HasFlag_00509290(int);
    char p4[0x40 - 4]; G4e_V3_00509290 pos; char p4c[0x58 - 0x4c]; G4e_V3_00509290 dir; G4e_V3_00509290 lpos; G4e_V3_00509290 ldir; char p7c[0x12c - 0x7c]; G4e_Model_00509290 model;
    void UpdateLighting();
};
#pragma code_seg(".text$00509290")
void G4e_Auto_00509290::UpdateLighting()
{
    G4e_LP_00509290* lp = g4e_lp_00509290;
    if (!HasFlag_00509290(0x100000) && lp && model.p) {
        int lvl = 0;
        if (g4e_cam_00509290) lvl = g4e_cam_00509290->lvl;
        G4e_V3_00509290 dd;
        dd.x = dir.x - ldir.x;
        dd.y = dir.y - ldir.y;
        dd.z = dir.z - ldir.z;
        if ((float)fabs(dd.x) > g4e_th_00509290[lvl].x || (float)fabs(dd.y) > g4e_th_00509290[lvl].y || (float)fabs(dd.z) > g4e_th_00509290[lvl].z) goto doit;
        {
            float px = pos.x - lpos.x, py = pos.y - lpos.y, pz = pos.z - lpos.z;
            if (pz * pz + py * py + px * px > g4e_d2_00509290[lvl]) goto doit;
        }
        return;
doit:
        model.Light(lp, 0);
        lpos = pos;
        ldir = dir;
    }
}
#pragma code_seg()



