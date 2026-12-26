//@@block 004BD890
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct VecD89 { float x, y, z; VecD89() {} VecD89(float a, float b, float c) : x(a), y(b), z(c) {}
    VecD89(const VecD89 &o) : x(o.x), y(o.y), z(o.z) {} VecD89 &operator-=(const VecD89 &b) { x -= b.x; y -= b.y; z -= b.z; return *this; } };
struct cIGZDrawContext { char pad[0x18]; int mode; };
struct cISC43DRender { V4 V4 V1 V1 virtual cIGZDrawContext *GetDrawContext(); V16 V16 V16 V1 virtual char Pick(int, int, VecD89 *, int, int); };
struct OccD89 { V1 virtual void AddRef(); virtual void Release(); virtual int Id(); };
struct OccMemD89 { OccD89 *ctor_005f8300(); };
struct cISC4PropManager { V16 V1 V1 V1 virtual void Add(int); V4 V4 V1 virtual void RemovePropA(int); };
struct CamXD89 { V1 V1 V1 V4 V1 virtual void GetPos(VecD89 *); };
struct CamD89 { V1 V1 V1 virtual CamXD89 *Get(); };
struct MsgD89 { V4 V4 V1 V1 V1 virtual void Send(unsigned, unsigned, int, int, int); };
extern cISC43DRender *DAT_00b43dd0;
extern cISC4PropManager *DAT_00b43d10;
extern MsgD89 *DAT_00b43cb8;
extern float DAT_00b21830f;
void *__cdecl FUN_005f7d80(unsigned);
struct ToolD89 {
    char p0[0x2c]; int dragging; CamD89 *cam; VecD89 off; int mode;
    OccD89 *GetDecalOccupantAt_004bcdc0(VecD89 *);
    void SetSelection_004bce80(OccD89 *);
    char DoEditLabelUI_004bd6b0(OccD89 *);
    void UpdateTextDecal_004bd320(VecD89, OccD89 *);
    bool OnMouseDownL(int x, int y, int k);
};
#pragma code_seg(".text$004BD890")
bool ToolD89::OnMouseDownL(int x, int y, int keys)
{
    if (DAT_00b43dd0)
    {
        VecD89 position(DAT_00b21830f, DAT_00b21830f, DAT_00b21830f);
        if (!DAT_00b43dd0->Pick(x, y, &position, 0, 1))
            return false;
        OccD89 *decal = GetDecalOccupantAt_004bcdc0(&position);
        if (decal)
        {
            decal->AddRef();
            dragging = 1;
            SetSelection_004bce80(decal);
            cam->Get()->GetPos(&off);
            off -= position;
            if (DAT_00b43cb8)
                DAT_00b43cb8->Send(0xea451903, 0x2c16da45, 0, 0, 0);
            decal->Release();
            return true;
        }
        void *memory = FUN_005f7d80(0xbc);
        decal = memory ? ((OccMemD89 *)memory)->ctor_005f8300() : 0;
        if (decal)
            decal->AddRef();
        cISC4PropManager *manager = DAT_00b43d10;
        manager->Add(decal->Id());
        if (!DoEditLabelUI_004bd6b0(decal))
        {
            cISC4PropManager *manager = DAT_00b43d10;
            manager->RemovePropA(decal->Id());
        }
        else
        {
            int viewMode = DAT_00b43dd0->GetDrawContext()->mode;
            mode = (viewMode == 0 || viewMode == 2);
            UpdateTextDecal_004bd320(position, decal);
            SetSelection_004bce80(decal);
        }
        decal->Release();
    }
    return true;
}
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004BD890
