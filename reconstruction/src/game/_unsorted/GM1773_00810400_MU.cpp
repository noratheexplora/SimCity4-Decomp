//@@block 00810400
extern "C" void FUN_0090cf63_00810400(void *);
struct Obj_810_00810400 { virtual void v0_00810400(); virtual void v1_00810400(); virtual void Release(); };
struct Ref_810_00810400 { Obj_810_00810400 *p; ~Ref_810_00810400() { if (p) p->Release(); } };
struct Vec_810_00810400 { void *s, *f, *e; ~Vec_810_00810400() { if (s) FUN_0090cf63_00810400(s); } };
struct MA_810_00810400 { char pad[0x18]; ~MA_810_00810400(); };
struct MB_810_00810400 { char pad[0x28]; ~MB_810_00810400(); };
struct MC_810_00810400 { char pad[0x70]; ~MC_810_00810400(); };
struct VB_810_00810400 { virtual void vb0_00810400(); virtual void vb1_00810400(); virtual void vb2_00810400(); virtual void vb3_00810400(); };
struct B0_810_00810400 { virtual ~B0_810_00810400(); char pad[0xd8 - 4]; };
struct D_810_00810400 : B0_810_00810400, virtual VB_810_00810400 {
    int fdc;
    MA_810_00810400 me0;
    MB_810_00810400 mf8;
    Ref_810_00810400 r120;
    int pad124[2];
    Vec_810_00810400 v12c;
    Vec_810_00810400 v138[2];
    int pad150[12];
    Vec_810_00810400 v180;
    int pad18c;
    Ref_810_00810400 r190;
    int pad194;
    MC_810_00810400 m198;
    Vec_810_00810400 v208[2];
    D_810_00810400();
    ~D_810_00810400();
    void Cleanup_008101b0_00810400();
    void vb0_00810400();
};
#pragma code_seg(".text$00810400")
D_810_00810400::~D_810_00810400()
{
    Cleanup_008101b0_00810400();
}
#pragma code_seg()
