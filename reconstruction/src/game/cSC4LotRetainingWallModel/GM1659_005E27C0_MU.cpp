// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallModel_VT_005E27C0 {        // vtable 00aa2ea8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005E27C0();   // +0xc
    virtual int slot4_005E27C0(int);   // +0x10
    virtual int slot5_005E27C0();   // +0x14
    virtual int slot6_005E27C0(int);   // +0x18
    virtual int slot7_005E27C0();   // +0x1c
    virtual int slot8_005E27C0(int);   // +0x20
    virtual int slot9_005E27C0(int);   // +0x24
    virtual int slot10_005E27C0(int);   // +0x28
    virtual int slot11_005E27C0(int);   // +0x2c
    virtual int slot12_005E27C0(int, int);   // +0x30
    virtual int slot13_005E27C0();   // +0x34
    virtual int slot14_005E27C0(int);   // +0x38
    virtual int slot15_005E27C0(int);   // +0x3c
    virtual int slot16_005E27C0(int);   // +0x40
    virtual int slot17_005E27C0(int);   // +0x44
    virtual int slot18_005E27C0();   // +0x48
};
// ---- end generated types ----
//@@block 005E27C0
#include <vector>
struct Tex5E_005E27C0;
struct V5E_005E27C0 { float x, y, z; unsigned int c; float u, v; };
extern char DAT_00b230b4_005E27C0[];
struct DC5E_005E27C0 {
    char pad[0x14];
    int zoom;
    int rot;
    char pad1c[0x44 - 0x1c];
    int f44;
    void FUN_007d2d20();
    void FUN_007d4530(void *state);
    void FUN_007d4070(Tex5E_005E27C0 *t, int stage);
    void FUN_007d2990(int a, int type, int count, V5E_005E27C0 *v);
};
struct A5E_005E27C0 {
    virtual void a0_005E27C0();
    char pad4[0x64 - 4];
    unsigned char zoom;
    unsigned char rot;
    bool visible;
    char pad67[0x78 - 0x67];
    signed char face;
    char pad79[0x98 - 0x79];
    Tex5E_005E27C0 ***tex;
    std::vector<V5E_005E27C0> verts;
    int pada8;
};
struct Sub5E_005E27C0 { virtual int Draw(DC5E_005E27C0 *dc, bool skip); };
struct Wall5E_005E27C0 : A5E_005E27C0, Sub5E_005E27C0 {
    void FUN_005e1710_005E27C0(int oldZoom, int newZoom, DC5E_005E27C0 *dc);
    bool FUN_005e1bc0_005E27C0(bool a, int b, bool *ok, int c, int d, int e);
    int Draw(DC5E_005E27C0 *dc, bool skip);
    void SetRot_005E27C0(int r, bool *ok, DC5E_005E27C0 *dc)
    {
        rot = (unsigned char)r;
        FUN_005e1bc0_005E27C0(0, 1, ok, 0, 0, dc->f44);
    }
};
#pragma code_seg(".text$005E27C0")
int Wall5E_005E27C0::Draw(DC5E_005E27C0 *dc, bool skip)
{
    int res = 1;
    if (!skip)
    {
        if (dc->zoom != zoom)
        {
            FUN_005e1710_005E27C0(zoom, dc->zoom, dc);
        }
        int nr = dc->rot;
        if (nr != rot)
        {
            {
                SetRot_005E27C0(nr, &skip, dc);
            }
        }
        if (visible)
        {
            int fc = face; int r = dc->rot;
            if (fc == (r + 3) % 4 || fc == (r + 4) % 4)
            {
                if (tex)
                {
                    Tex5E_005E27C0 *t = **tex;
                    dc->FUN_007d2d20();
                    dc->FUN_007d4530(DAT_00b230b4_005E27C0);
                    dc->FUN_007d4070(t, 0);
                    dc->FUN_007d2990(0, 10, verts.size(), verts.begin());
                }
            }
        }
        return res;
    }
    return res;
}
#pragma code_seg()


