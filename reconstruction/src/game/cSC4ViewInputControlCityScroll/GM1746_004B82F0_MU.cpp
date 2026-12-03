// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlCityScroll_VT_004B82F0 {        // vtable 00a90040, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004B82F0();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004B82F0(int);   // +0x24
    virtual int SetWindow_004B82F0(int);   // +0x28
    virtual int operator_new_004B82F0();   // +0x2c
    virtual int operator_new_12_004B82F0();   // +0x30
    virtual int CanHandleOccupant_004B82F0(int);   // +0x34
    virtual int DoWinProcMessage_004B82F0(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004B82F0(int, int);   // +0x3c
    virtual int CreateMaterialVariant_004B82F0(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17_004B82F0(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_004B82F0(int, int, int);   // +0x48
    virtual int OnMouseUpR_004B82F0(int, int, int);   // +0x4c
    virtual int OnMouseMove_004B82F0(int, int, int);   // +0x50
    virtual int Pick_004B82F0(int, int, int, int);   // +0x54
    virtual int OnMouseExit_004B82F0();   // +0x58
    virtual int slot23_004B82F0();   // +0x5c
    virtual int slot24_004B82F0();   // +0x60
    virtual int AmCapturing_004B82F0();   // +0x64
    virtual int slot26_004B82F0(int);   // +0x68
    virtual int EndInput_004B82F0();   // +0x6c
    virtual int PlayResultSound_004B82F0(int);   // +0x70
    virtual int FinalRelease_004B82F0();   // +0x74
};
// ---- end generated types ----
//@@block 004B82F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
struct Rc_004B82F0 {
    void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; } int l, t, r, b; };
struct IImg_004B82F0 { V1 virtual void AddRef(); V4 V4 V1 V1 virtual Rc_004B82F0* area(); V4 V4 V1 V1 virtual void s23(int); V4 V1 V1 virtual int color(int, int, int); };
struct IWin_004B82F0 {
    V1 V1 V1 virtual void* s3(); V16 V16 V16 V1 V1 V1 virtual void s55(int, int, int, int); V4 V4 V4 virtual void s68(int, int); virtual void s69();
};
struct IWinRef_004B82F0 { V1 V1 virtual void Release(); virtual IWin_004B82F0* s3(); };
struct IWCM_004B82F0 { V4 V4 V4 V1 V1 V1 virtual IWinRef_004B82F0* s15(uint, IImg_004B82F0*, int); };
struct IHolder6_004B82F0 { V4 V4 V4 V4 V4 V1 V1 V1 virtual void s23(IWin_004B82F0*); };
struct IHolder_004B82F0 { V4 V1 V1 virtual IHolder6_004B82F0* s6(); V4 V1 V1 V1 virtual char s14(IWin_004B82F0*); V4 V4 V1 V1 V1 virtual void s26(IWin_004B82F0*); };
struct IParent_004B82F0 { V1 V1 V1 virtual IHolder_004B82F0* s3(); };
struct Buf_004B82F0 {
    unsigned a;
    IImg_004B82F0* img;
    char pad[0x28];
    void FUN_00602b70(uint, uint, uint, int, int);
    char FUN_006027c0();
    void FUN_00602be0();
};
extern "C" IWCM_004B82F0* FUN_00913c72_004B82F0();
struct cScroll_004B82F0 {
    char p00[0x1c];
    IParent_004B82F0* m1c;
    char p20[8];
    int m28;
    unsigned m2c;
    char p30[0xc];
    IImg_004B82F0* m3c;
    void F(int x, int y);
};
#pragma code_seg(".text$004B82F0")
void cScroll_004B82F0::F(int x, int y)
{
    Buf_004B82F0 c_329;
    {
        Buf_004B82F0 c_178;
        {
            Rc_004B82F0 rc;
            {
                IWin_004B82F0 *win;
                {
                    IWinRef_004B82F0 *w;
                    {
                        Buf_004B82F0 c_97;
                        {
                            IWin_004B82F0 *c_12;
                            {
                                {
                                    m28 = x;
                                    m2c = y;
                                    if (m3c != 0 == 0)
                                    {
                                        Buf_004B82F0 buf;
                                        Buf_004B82F0 c_232 = c_97;
                                        c_329 = c_97;
                                        c_97 = buf;
                                        c_178 = buf;
                                        buf.FUN_00602b70(0x856ddbac, 0x46a006b0, 0x94ac89a, 1, 0);
                                        if (buf.FUN_006027c0())
                                        {
                                            {
                                                IImg_004B82F0* c_291 = buf.img;
                                                m3c = c_291;
                                            }
                                            if (0 != m3c)
                                            {
                                                m3c->AddRef();
                                                m3c->s23(m3c->color(0xff, 0, 0xff));
                                                {
                                                    rc = *m3c->area();
                                                    rc.Offset(-((rc.r - rc.l) / 2), -((rc.b - rc.t) / 2));
                                                    rc.Offset(m28, m2c);
                                                    {
                                                        w = FUN_00913c72_004B82F0()->s15(0x48e945b4, m3c, 1);
                                                        if (0 != w)
                                                        {
                                                            {
                                                                {
                                                                    IWin_004B82F0 * c_26;
                                                                    c_26 = win;
                                                                }
                                                                win = w->s3();
                                                                win->s55(rc.l, rc.t, rc.r, rc.b);
                                                                win->s68(2, 0);
                                                                IWin_004B82F0 * c_426 = win;
                                                                c_426->s68(4, 1);
                                                                {
                                                                    {
                                                                        c_12 = c_426;
                                                                    }
                                                                    c_12->s69();
                                                                    {
                                                                        IWin_004B82F0 * c_166 = c_12;
                                                                        if (!(m1c->s3()->s14(c_166)))
                                                                        {
                                                                            m1c->s3()->s6()->s23(c_166);
                                                                        }
                                                                        else
                                                                        {
                                                                            m1c->s3()->s26(c_166);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            {
                                                                w->Release();
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        Buf_004B82F0 c_5 = buf;
                                        Buf_004B82F0 c_391;
                                        c_391 = buf;
                                        buf.FUN_00602be0();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


