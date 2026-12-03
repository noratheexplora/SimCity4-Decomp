//@@block 004871B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct gm577_I2 { V16 V16 V16 V4 V4 V4 V1 virtual void conv(void* w, int* x, int* y); };
struct gm577_I138 { V1 V1 V1 virtual gm577_I2* get(); };
struct gm577_I4 { V16 V16 V4 V1 virtual void release(void* w); };
struct gm577_VS { V16 V4 V4 V4 virtual void dtor(int flag); };

struct gm577_Rng { void init(const char* b, const char* e, int* a); };
extern "C" void* gm577_vt[];
struct gm577_Str { void** vp; char* b; char* e; char* c; int f; };
struct gm577_Vec {
    gm577_Str* b; gm577_Str* e; gm577_Str* c;
    void push_back(gm577_Str* s);
};
void gm577_del(void* p);
int gm577_popup(void* w, int x, int y, gm577_Vec* v, int a, int b);

struct gm577_Ed {
    V64 V64 V16 V4 V4
    virtual void saveAs(int a, int b, int c);
    V4 V1 V1
    virtual void refresh3D();
    gm577_I4* p4;
    char pad[0x138 - 8];
    gm577_I138* p138;

    char Save(int a, int b);
    char DoSetLotNameUI();
    char DoSetLotSizeUI();
    int LotFoundationIsPresent();
    char DoSetFoundationUI(int a, int b);
    char DoSetRetainingWallUI();
    char DoSetLotCompatibilitiesUI();
    void DoAddNewBuilding();
    void DoAddNewFlora();
    void DoAddNewProp(int a, int b);
    void DoAddNewLotBaseTexture();
    void DoAddNewNetworkNode();
    void DoAddNewWaterConstraint();
    void DoAddNewTerrainConstraint();
    void DoAddEditFences();
    char GoTo3DView();
    void CycleLotCondition();
    void DoSet3DViewSlopeUI();
    char DoShowHelpUI(int a);
    void DoEditAreaMenu(int x, int y);
};

#define GM577_ADD(lit) \
    t.b = 0; t.e = 0; t.c = 0; \
    ((gm577_Rng*)&t.b)->init(lit, lit + sizeof(lit) - 1, &y); \
    t.vp = gm577_vt; t.f = 0; \
    v.push_back(&t); \
    if (t.b != 0) gm577_del(t.b);

#pragma code_seg(".text$004871B0")
void gm577_Ed::DoEditAreaMenu(int x, int y)
{
    gm577_Vec v;
    gm577_Str t;
    v.b = 0; v.e = 0; v.c = 0;
    GM577_ADD("Save (Control-S)")
    GM577_ADD("Save As... (Control-Shift-S)")
    GM577_ADD("Save a Copy As... (Control-Alt-S)")
    GM577_ADD("---")
    GM577_ADD("Set Lot Name...")
    GM577_ADD("Set Lot Size...")
    GM577_ADD("Set Lot Foundation...")
    GM577_ADD("Set Lot Retaining Walls...")
    GM577_ADD("Set Lot Compatibilities...")
    GM577_ADD("---")
    GM577_ADD("Add New Building... (B)")
    GM577_ADD("Add New Flora... (F)")
    GM577_ADD("Add New Prop... (P)")
    GM577_ADD("Add New Lot Texture... (T)")
    GM577_ADD("Add New Network Node... (N)")
    GM577_ADD("Add Water Constraint")
    GM577_ADD("Add Terrain Constraint")
    GM577_ADD("Edit Fences... (Control-F)")
    GM577_ADD("---")
    GM577_ADD("Go To 3D View (G)")
    GM577_ADD("Refresh 3D View (R)")
    GM577_ADD("Cycle Lot Condition (C)")
    GM577_ADD("Set 3D View Slope...")
    GM577_ADD("---")
    GM577_ADD("Help... (F1)")

    p138->get()->conv(this, &x, &y);
    int r = gm577_popup(this, x, y, &v, 0, 0);
    p4->release(this);

    if (r == 0) Save(1, 1);
    else if (r == 1) saveAs(0, 1, 1);
    else if (r == 2) saveAs(1, 1, 1);
    else if (r == 3) {}
    else if (r == 4) DoSetLotNameUI();
    else if (r == 5) DoSetLotSizeUI();
    else if (r == 6) DoSetFoundationUI(LotFoundationIsPresent(), 0);
    else if (r == 7) DoSetRetainingWallUI();
    else if (r == 8) DoSetLotCompatibilitiesUI();
    else if (r == 9) {}
    else if (r == 10) DoAddNewBuilding();
    else if (r == 11) DoAddNewFlora();
    else if (r == 12) DoAddNewProp(1, 1);
    else if (r == 13) DoAddNewLotBaseTexture();
    else if (r == 14) DoAddNewNetworkNode();
    else if (r == 15) DoAddNewWaterConstraint();
    else if (r == 16) DoAddNewTerrainConstraint();
    else if (r == 17) DoAddEditFences();
    else if (r == 18) {}
    else if (r == 19) GoTo3DView();
    else if (r == 20) refresh3D();
    else if (r == 21) CycleLotCondition();
    else if (r == 22) DoSet3DViewSlopeUI();
    else if (r == 23) {}
    else if (r == 24) DoShowHelpUI(0);

    gm577_Str* e = v.e;
    gm577_Str* p = v.b;
    if (p != e) {
        do {
            ((gm577_VS*)p)->dtor(0);
            p++;
        } while (p != e);
        p = v.b;
    }
    if (p != 0) gm577_del(p);
}
#pragma code_seg()
