// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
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
//@@block 004BEB70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R705 { int a, b, c, d; };
struct C705 { int x, y, z; __forceinline void Set(const int& v) { int a = v; int b = a; int d = a; x = a; y = b; z = d; } int _pad_prm[12]; };
struct M705 { V16 V4 V1 virtual int Check(R705, int, int); };
extern "C" M705* DAT_00b43d08;
extern "C" int DAT_00b2183c;
struct Ctl705 {
    char p[0x38]; int facing;
    char Center(int, int, int, C705*, int*, R705*);
    char CanDemolish(int, C705*, int, R705*, int);
    int Street(R705*, int, C705*, int);
    int Auto(int, C705*, int*, R705*);
};
#pragma code_seg(".text$004BEB70")
int Ctl705::Auto(int id, C705* pos, int* outFacing, R705* outRect)
{
    R705 br, cr, r;
    br.a = -1000;
    br.b = -1000;
    br.c = -1000;
    br.d = -1000;
    cr.a = -1000;
    cr.b = -1000;
    cr.c = -1000;
    cr.d = -1000;
    int bx = pos->x;
    int bz;
    bz = pos->z;
    int cx = bx;
    int cz = bz;
    DAT_00b43d08 = (*(M705* volatile*)&DAT_00b43d08);
    char res = 0;
    {
        int best = -1000;
        C705 c;
        int bf = 0;
        {
            int i = 0;
            int cs = 0;
            if ((cs == 0 && best > 0) || cs < best - 4)
            {
                outRect->a = br.a;
                outRect->b = br.b;
                *outFacing = bf;
                outRect->c = br.c;
                outRect->d = br.d;
                pos->x = bx;
                pos->z = bz;
                return res;
            }
            do
            {
                c.Set(DAT_00b2183c);
                int score = -8;
                int rd = r.d;
                if ((Center(i, pos->x, pos->z, &c, &c.z, &r)) && DAT_00b43d08->Check(r, i, id) == 8 && CanDemolish(id, pos, i, &r, 0))
                {
                    res = 1;
                    score = Street(&r, id, &c, i);
                }
                if (score > best)
                {
                    best = score;
                    bf = i;
                    br.a = r.a;
                    br.b = r.b;
                    br.c = r.c;
                    br.d = rd;
                    bx = c.x;
                    bz = c.z;
                }
                if (i == facing)
                {
                    cs = score;
                    cr.a = r.a;
                    cr.c = r.c;
                    cr.b = r.b;
                    cx = c.x;
                    cr.d = rd;
                    cz = c.z;
                }
                i++;
            }
            while (i <= 3);
        }
    }
    int* c_398 = *(int* volatile*)&outFacing;
    *outFacing = facing;
    outRect->a = cr.a;
    outRect->c = cr.c;
    outRect->d = cr.d;
    pos->x = cx;
    outRect->b = cr.b;
    pos->z = cz;
}
#pragma code_seg()
