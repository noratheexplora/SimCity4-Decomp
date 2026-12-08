// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4ViewInputControlTollBooth_VT {        // vtable 00a92ac0, 30 slots (OpenSC4 ABI tables)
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
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int CreateMaterialVariant(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual char OnMouseMove(int, int, int);   // +0x50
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
//@@block 004DA1B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct Xform { char cnt; W_prmw<char> flags; short pad; float m[3][3]; float t[3]; float s; };
struct Props;
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct View { V16 V16 V4 virtual bool s36(int, int, Vec3*, int); };
struct Grid { V64 V16 V4 V4 V4 V1 V1 V1 virtual void s95(float, float, int*, int*); V1 virtual void s97(int, int, float*, float*); };
struct Terrain { V4 V4 V4 V1 virtual float s13(float, float); };
struct Foot : IUnk { virtual void s3(int); virtual void s4(int); virtual bool s5(); V1 V1 virtual void s8(Xform*); V4 V1 V1 virtual void s15(Xform*); };
struct AutoFoot;
struct Res { V4 V1 V1 V1 virtual void s7(const char*, Foot**); };
struct Win {
    V4 V1 V1
    virtual Props* s6();
    V1 V1
    virtual void s9(void*);
    V16 V1 V1 V1
    virtual void s29(int);
};
struct Pane : IUnk { virtual Win* s3(); V4 V1 V1 virtual void s10(int); };
struct PaneRef { Pane* p; Pane** Addr(); };
struct WinMgr { V16 virtual bool s16(Vec3*, Pane**); V1 V1 V1 V4 V4 V1 virtual void s29(Win*); };
struct Info { W_prmw<int> m0; float x, y, z; char p[0x18]; int* p28; };
struct Lot { V4 V1 V1 V1 virtual void s7(unsigned*, unsigned*); V16 virtual Info* s24(); };
struct LotMgr { V4 V4 virtual Lot* s8(int); };
struct PaneMaker { V4 V4 V4 V1 V1 virtual bool s14(int, Vec3*); };
extern View* gView;
extern Grid* gGrid;
extern Terrain* gTerrain;
extern Res* gRes;
extern WinMgr* gWinMgr;
extern LotMgr* gLotMgr;
extern PaneMaker* gPaneMaker;
extern float gInvalid;
void __cdecl SetPropertyValue(Props*, unsigned, int);
struct TollInput {
    void* vt;
    char p0[0x24];
    PaneRef m28;
    Foot* m2c;
    unsigned m30;
    unsigned m34;
    void PickLotAndState(int, int, unsigned*, unsigned*, int*, Vec3*);
    char OnMouseMove(int a1, int a2, int a3);
};
#pragma code_seg(".text$004DA1B0")
char TollInput::OnMouseMove(int a1, int a2, int a3)
{
    Vec3 pick;
    int state;
    pick.x = gInvalid;
    pick.y = gInvalid;
    pick.z = gInvalid;
    if (gView->s36(a1, a2, &pick, 0))
    {
        int cx, cz, rot;
        unsigned st, lot;
        Vec3 pos;
        gGrid->s95(pick.x, pick.z, &cx, &cz);
        gGrid->s97(cx, cz, &pick.x, &pick.z);
        pos.x = gInvalid;
        pos.y = gInvalid;
        pos.z = gInvalid;
        PickLotAndState(cx, cz, &st, &lot, &rot, &pos);
        state = st;
        pos.y = gTerrain->s13(pos.x, pos.z);
        if (m30 != state)
        {
            Foot** ref = &m2c;
            if (*ref)
            {
                if ((*ref)->s5())
                {
                    (*ref)->s4(0);
                }
                if (*ref)
                {
                    Foot* o = *ref;
                    *ref = 0;
                    o->Release();
                }
            }
            m30 = state;
            switch (state)
            {
                case 2:
                {
                    Res* r = gRes;
                    if (*ref)
                    {
                        Foot* o = *ref;
                        *ref = 0;
                        o->Release();
                    }
                    r->s7("building_footprint_ok", ref);
                    break;
                }
                case 1:
                {
                    Res* r = gRes;
                    if (*ref)
                    {
                        Foot* o = *ref;
                        *ref = 0;
                        o->Release();
                    }
                    r->s7("building_footprint_ok", ref);
                    break;
                }
                case -1:
                break;
                case 0:
                {
                    Res* r = gRes;
                    if (*ref)
                    {
                        Foot* o = *ref;
                        *ref = 0;
                        o->Release();
                    }
                    r->s7("building_footprint_notok", ref);
                    break;
                }
            }
        }
        if (m2c)
        {
            if (!m2c->s5())
            {
                m2c->s3(0);
            }
            Xform x;
            x.m[0][0] = 1.0f;
            x.m[1][0] = 0.0f;
            x.m[2][0] = 0.0f;
            x.m[0][1] = 0.0;
            x.m[1][1] = 1.0f;
            x.m[2][1] = 0.0f;
            x.m[0][2] = 0.0f;
            x.m[1][2] = 0.0f;
            x.m[2][2] = 1.0f;
            x.s = 1.0f;
            x.t[0] = 0.0f;
            x.t[1] = 0.0f;
            x.t[2] = 0.0f;
            x.flags = 0;
            x.cnt = 0;
            m2c->s15(&x);
            x.flags |= 1;
            x.cnt++;
            x.t[1] = pos.y;
            x.t[0] = pos.x;
            x.t[2] = pos.z;
            m2c->s8(&x);
        }
        if (lot != m34)
        {
            m34 = lot;
            if ((&m28)->p)
            {
                gWinMgr->s29(m28.p->s3());
                if ((&m28)->p)
                {
                    Pane* rn_345 = (&m28)->p;
                    (&m28)->p = 0;
                    rn_345->Release();
                }
            }
            if (m34)
            {
                Lot* l = gLotMgr->s8(m34);
                if (l)
                {
                    Vec3 cen;
                    Vec3 out;
                    out.x = 0;
                    l->s7(&lot, &st);
                    Info* inf = l->s24();
                    int id = *inf->p28;
                    cen.x = inf->x;
                    out.y = 0;
                    out.z = 0;
                    cen.y = inf->y;
                    float z = inf->z;
                    cen.x -= (float)(((lot * 16 / 2)));
                    cen.z = z - (float)(st * 16 / 2);
                    if (gPaneMaker->s14(id, &out))
                    {
                        {
                            WinMgr* wm = gWinMgr;
                            if (wm->s16(&out, (&m28)->Addr()))
                            {
                                Win* win = (&m28)->p->s3();
                                win->s29(0x10);
                                SetPropertyValue(win->s6(), 0x29244db, 1);
                                SetPropertyValue(win->s6(), 0x29f013e6, 1);
                                win->s9(&cen);
                            }
                        }
                    }
                }
            }
        }
        if (m28.p)
        {
            m28.p->s3()->s9(&pos);
            m28.p->s10(rot);
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: wave24-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile; clean draft if_004DA1B0_0 calls the WinMgr slot at 0x70 (original [ebx+0x74] at 004DA425) and sets property 0x29f013e6 before 0x29244db (original order 004DA527 then 004DA53E)
// improves: 004DA1B0
