// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinNetworkLotEditor_00a8d7f4_VT {        // vtable 00a8d7f4, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
struct cSC4WinNetworkLotEditor_00a8ef98_VT {        // vtable 00a8ef98, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
// ---- end generated types ----
//@@block 0049C610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* cRZCellMapBool_vtbl[];
struct cRZRect { int x, y, w, h; };
struct cRZCellMapBool {
    void* vt; int a, b, c, d;
    cRZCellMapBool(int w, int h, const bool& init);
    void Destroy();
    __forceinline ~cRZCellMapBool() { vt = cRZCellMapBool_vtbl; Destroy(); }
};
struct View6 { V4 V1 V1 virtual void Fn6(int, cRZRect*, int, int, int, int, int, int, int, int, int); };
struct Cam25 { V16 V4 V4 V1 virtual void Fn25(int, int, int, int); };
struct Obj13 { V4 V4 V4 V1 virtual void Fn13(void*); };
struct Obj8 { V4 V4 virtual void Fn8(int, int, unsigned, int, int); };
struct NetLot { char pad[0x28]; unsigned id; };
extern View6* DAT_00b43d00;
extern Cam25* DAT_00b43d08;
struct cSC4WinNetworkLotEditor {
    char pad[0x190];
    int m190;
    char p194[0x198 - 0x194];
    Obj8* m198;
    char p19c[0x1ec - 0x19c];
    NetLot* m1ec;
    Obj13* m1f0;
    Obj8* m1f4;
    void UpdateNetworkLotConfiguration();
    void Refresh3DView();
};
#pragma code_seg(".text$0049C610")
void cSC4WinNetworkLotEditor::Refresh3DView()
{
    View6* view = DAT_00b43d00;
    Cam25* cam = DAT_00b43d08;
    bool init = true;
    {
        cRZRect r;
        r.y = 0;
        r.w = 3;
        if (m190)
        {
            r.x = 0;
            r.h = 3;
            cRZCellMapBool map(4, 4, init);
            view->Fn6(1, &r, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
            cam->Fn25(0, 0, 3, 3);
            UpdateNetworkLotConfiguration();
            m1f0->Fn13(m1ec);
            unsigned id = m1ec->id;
            if ((id & 0xff000000) == 0x2000000)
            {
                m1f4->Fn8(1, 1, id, 1, 0);
            }
            else
            {
                m198->Fn8(1, 1, id, 1, 0);
            }
        }
        else
        {
            r.h = 3;
            cRZCellMapBool map(4, 4, init);
            r.x = 0;
            view->Fn6(1, &r, 0, 0x2000, 0, 0, 0, 0, 0, 0, 0);
            cam->Fn25(0, 0, 3, 3);
        }
    }
}
#pragma code_seg()





