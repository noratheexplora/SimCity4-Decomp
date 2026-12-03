//@@block 005C4740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3_005C4740 { float x, y, z; Vec3_005C4740(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Cmd_005C4740 { V16 V1 V1 V1 virtual int Exec(const char* s, int a, int b); V1 virtual int ExecF(const char* fmt, int f, ...); };
struct Terrain_005C4740 { V4 V4 V4 V1 virtual float GetHeight(float x, float z); };
struct Camera_005C4740 { bool SetViewTargetPosition(Vec3_005C4740* p); };
struct ViewMgr_005C4740 { V16 virtual Camera_005C4740* GetCamera(); };
struct Proj_005C4740 { void ProjectPointToViewportCoordinates2D(Vec3_005C4740* p); };
extern ViewMgr_005C4740* g_b43dd0_005C4740;
extern Cmd_005C4740* g_b43cb0_005C4740;
extern Terrain_005C4740* g_b43cf4_005C4740;
extern Proj_005C4740* g_b43dd8_005C4740;
extern float g_b22f54_005C4740;
#pragma code_seg(".text$005C4740")
void __stdcall ImplementGUIDragOperation_005C4740(int x0, int z0, int x1, int z1)
{
    Cmd_005C4740* cmd = g_b43cb0_005C4740;
    Terrain_005C4740* t = g_b43cf4_005C4740;
    Camera_005C4740* cam = g_b43dd0_005C4740 ? g_b43dd0_005C4740->GetCamera() : 0;
    Proj_005C4740* pr = g_b43dd8_005C4740;
    if (cmd && t && cam && pr) {
        Vec3_005C4740 p(g_b22f54_005C4740, g_b22f54_005C4740, g_b22f54_005C4740);
        cmd->Exec("GZWinEnableUserInput 0", -1, 0);
        p.x = ((float)x0 + 0.5f) * 16.0f;
        p.z = ((float)z0 + 0.5f) * 16.0f;
        p.y = t->GetHeight(p.x, p.z);
        cam->SetViewTargetPosition(&p);
        pr->ProjectPointToViewportCoordinates2D(&p);
        cmd->ExecF("GZWinMoveCursorToPosition %d %d 200 true", 0, (int)p.x, (int)p.y);
        cmd->Exec("GZWinGenerateInputEvent cursorKey down left", -1, 0);
        p.x = ((float)x1 + 0.5f) * 16.0f;
        p.z = ((float)z1 + 0.5f) * 16.0f;
        p.y = t->GetHeight(p.x, p.z);
        pr->ProjectPointToViewportCoordinates2D(&p);
        cmd->ExecF("GZWinMoveCursorToPosition %d %d 200 true", 0, (int)p.x, (int)p.y);
        cmd->Exec("GZWinGenerateInputEvent cursorKey up left", -1, 0);
        cmd->Exec("GZWinEnableUserInput 1", -1, 0);
    }
}
#pragma code_seg()



