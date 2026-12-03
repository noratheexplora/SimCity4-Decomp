// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C4AE0
typedef unsigned int u32;
struct Cell_4C4 { short x, y; char type; char pad[7]; };
struct Reader_4C4 { char d[0x18]; void SetData(void* r); bool GetNext(Cell_4C4*); };
struct Rect_4C4 { int x0, y0, x1, y1; };
struct Route_4C4 { char pad[0x1e]; unsigned char flags; char p2; short x; short y; };
struct Q_4C4 { char pad[0x98]; int mode; bool Does(Route_4C4* r, Rect_4C4* rc, bool alt); };
#define IN_4C4(X,Y) ((X) >= rc->x0 && (Y) >= rc->y0 && (X) <= rc->x1 && (Y) <= rc->y1)
#pragma code_seg(".text$004C4AE0")
bool Q_4C4::Does(Route_4C4* r, Rect_4C4* rc, bool alt)
{
    int x = r->x; int y = r->y;
    if (IN_4C4(x, y)) return true;
    Reader_4C4 rd;
    if (!(r->flags & 1) && alt) rd.SetData((char*)r + 0xc);
    else rd.SetData(r);
    Cell_4C4 c;
    if (mode == 1) {
        while (rd.GetNext(&c)) {
            if (c.type != 6) { int cx = c.x; int cy = c.y; if (IN_4C4(cx, cy)) return true; }
        }
    } else if (mode == 2) {
        while (rd.GetNext(&c)) {
            if (c.type == 6) { int cx = c.x; int cy = c.y; if (IN_4C4(cx, cy)) return true; }
        }
    } else {
        while (rd.GetNext(&c)) { int cx = c.x; int cy = c.y; if (IN_4C4(cx, cy)) return true; }
    }
    return false;
}
#pragma code_seg()







