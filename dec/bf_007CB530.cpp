// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC43DRender_00abab38_VT {        // vtable 00abab38, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC43DRender_00abab60_VT {        // vtable 00abab60, 76 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetMapScaleFactor(int);   // +0x14
    virtual int SetGraphicSystem(int);   // +0x18
    virtual int SetGDriver(int);   // +0x1c
    virtual int GetViewUtilities();   // +0x20
    virtual int GetLightingManager();   // +0x24
    virtual int GetDrawContext();   // +0x28
    virtual int GetViewportSize(int, int);   // +0x2c
    virtual int SetViewportSize(int, int);   // +0x30
    virtual int SetSubpixelImageBias(int, int);   // +0x34
    virtual int GetCamera();   // +0x38
    virtual int SetCamera(int);   // +0x3c
    virtual int GetCameraControl();   // +0x40
    virtual int SetCameraControl(int);   // +0x44
    virtual int GetProjectionMatrixEntries();   // +0x48
    virtual int GetProjectionMatrixEntries_19();   // +0x4c
    virtual int ForceFullRedraw();   // +0x50
    virtual int Draw();   // +0x54
    virtual int TakeSnapshot(int, int);   // +0x58
    virtual int TakeSnapshot_23(int, int);   // +0x5c
    virtual int Set3DCameraView();   // +0x60
    virtual int Set2DCameraView();   // +0x64
    virtual int SetUICameraView();   // +0x68
    virtual int IsModelInserted(int);   // +0x6c
    virtual int InsertModel(int);   // +0x70
    virtual int RemoveModel(int);   // +0x74
    virtual int MoveModel(int);   // +0x78
    virtual int ChangeModel(int, int);   // +0x7c
    virtual int AddViewObject(int, int, int);   // +0x80
    virtual int RemoveViewObject(int);   // +0x84
    virtual int FindViewObject(int);   // +0x88
    virtual int SetZoom(int);   // +0x8c
    virtual int ZoomIn();   // +0x90
    virtual int ZoomOut();   // +0x94
    virtual int SetRotation(int);   // +0x98
    virtual int RotateLeft();   // +0x9c
    virtual int RotateRight();   // +0xa0
    virtual int SetZoomAndRotation(int, int);   // +0xa4
    virtual int StartScreenShake(int, int);   // +0xa8
    virtual int StartScreenShake_43(int, int);   // +0xac
    virtual int StopScreenShake(int);   // +0xb0
    virtual int GetShakeOffsets(int, int);   // +0xb4
    virtual int SetViewportClearColor(int);   // +0xb8
    virtual int ClearViewport(int);   // +0xbc
    virtual int ClearViewportWithSolidColor(int, int, int);   // +0xc0
    virtual int DrawViewportRectangle(int, int, int, int);   // +0xc4
    virtual int DrawTexturedViewportRectangle(int, int, int, int, int);   // +0xc8
    virtual int EnableBackgroundPicture(int);   // +0xcc
    virtual int GetBackgroundPicture(int);   // +0xd0
    virtual int SetBackgroundPicture(int, int, int, int);   // +0xd4
    virtual int SetBackgroundPicture_54(int, int);   // +0xd8
    virtual int EnableTransparentBackground(int);   // +0xdc
    virtual int GetBackingStoreEnabled();   // +0xe0
    virtual int SetBackingStoreEnabled(int);   // +0xe4
    virtual int BorrowRenderSystem();   // +0xe8
    virtual int ReturnRenderSystem();   // +0xec
    virtual int PickTerrain(int, int, int, int, int);   // +0xf0
    virtual int PickTerrain_61(int, int, int, int, int);   // +0xf4
    virtual int PickTerrainAlways(int, int, int, int);   // +0xf8
    virtual int PickTerrainAlways_63(int, int, int, int);   // +0xfc
    virtual int Pick(int, int, int, int, int, int);   // +0x100
    virtual int Pick_65(int, int, int, int);   // +0x104
    virtual int CreateMaterialVariant(int, int, int);   // +0x108
    virtual int IsModelVisible(int, int);   // +0x10c
    virtual int IsModelVisible_68(int, int);   // +0x110
    virtual int GetViewFogEnabled();   // +0x114
    virtual int SetViewFogEnabled(int);   // +0x118
    virtual int GetLightingEnabled();   // +0x11c
    virtual int SetLightingEnabled(int);   // +0x120
    virtual int GetStatsString1(int);   // +0x124
    virtual int GetStatsString2(int);   // +0x128
    virtual int slot75(int);   // +0x12c
};
struct cIGZMessageTarget2_VT {        // interface of cSC43DRender, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
//@@block 007CB530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct Cam684 { void SetTweak(float,float); };
struct Ctx684 { char SetDefault(); void SetLighting(int); bool SetFog(int,float*,float,float); };
struct Fr684 { void Build(void*,void*); };
struct Gfx684 { V4 V4 V1 V1 V1 virtual void Clear(int); virtual void Color(float,float,float,float); virtual void Depth(double); };
struct Cfg684 { char padc[0xc]; char* opts; char pad10[8]; char* misc; };
extern Gfx684* DAT_00b4e1ec;
extern unsigned char DAT_00b0dc19;
extern Cfg684* DAT_00b43cc4;
struct R684 {
    V16 V4 V4 virtual void Flush();
    V1 virtual void Post();
    V4 V4 V4 V4 V1 V1 V1 V1 virtual void DrawBg(bool);
    char Attempt(int,int);
    void ProcQueue();
    char Restore();
    void PreS(); void S(); unsigned PostS();
    char Save(int,int,int,int);
    void Cleanup();
    void ProcDirty();
    unsigned char ClearDirty();
    unsigned PreD(); void D(); unsigned PostD();
    void Shake();
    char Draw();
};
#pragma code_seg(".text$007CB530")
char R684::Draw()
{
    int d;
    char restored;
    char r;
    char *c_346;
    if (!(F(int,0xe0) == 0 && 0 == F(int,0xe4)))
    {
        {
            int a_29;
            a_29 = F(int,0xe0);
            r = Attempt(a_29, F(int,0xe4));
        }
        F(int,0xe0) = 0;
        F(int,0xe4) = 0;
        if (r)
        {
            return 1;
        }
    }
    restored = 0;
    if (!(!(F(char,0x108))))
    {
        return 0;
    }
    F(char,0x108) = 1;
    F(Cam684*,0x8c)->SetTweak(F(float,0x80) - (float)F(int,0x258), (float)F(int,0x25c) + F(float,0x84));
    F(int,0x158)++;
    F(Ctx684*,0x11c)->SetDefault();
    if (F(int,0x1c4) != F(int,0x1c8))
    {
        ProcQueue();
    }
    F(Ctx684*,0x11c)->SetLighting(0);
    if (!DAT_00b0dc19 || !(F(char,0x65)))
    {
        F(Fr684*,0x114)->Build((char*)this + 0x70, (char*)this + 0x78);
        F(char,0x160) = 0;
        F(char,0x174) = 0;
    }
    else
    {
        if (Restore())
        {
            restored = 1;
            goto l6a0;
        }
    }
    if (F(char,0x1a0) == 0)
    {
        {
            float a_354;
            a_354 = F(float,0x1b0);
            DAT_00b4e1ec->Color(F(float,0x1a8), F(float,0x1ac), a_354, F(float,0x1b4));
        }
        DAT_00b4e1ec->Depth((double)F(float,0x1b8));
        F(char,0x1a0) = 1;
    }
    if (F(char,0x60) == 0)
    {
        bool v = DAT_00b0dc19 && !F(char,0x65);
        DrawBg(v);
    }
    l6a0:
    Flush();
    if (!(F(char,0xe9)) == 0)
    {
        float a_334;
        a_334 = F(float,0x100);
        F(Ctx684*,0x11c)->SetFog(1, (float*)((char*)this + 0xec), a_334, F(float,0x104));
    }
    if (F(char,0xe8))
    {
        F(Ctx684*,0x11c)->SetLighting(1);
    }
    else
    {
        F(Ctx684*,0x11c)->SetLighting(0);
    }
    if ((restored != 0 == 0) && (!(F(char,0x60)) == 0))
    {
        {
            bool v = DAT_00b0dc19 && !F(char,0x65);
            if (F(char,0x61))
            {
                DAT_00b4e1ec->Color(0.6f, 0.6, 0.7f, 1.0);
                DAT_00b4e1ec->Clear(0x4000);
            }
            DrawBg(v);
        }
        Flush();
    }
    if (DAT_00b0dc19 && F(char,0x65) == 0)
    {
        {
            {
                char* c_623 = DAT_00b43cc4->opts;
                c_346 = c_623;
            }
            if (c_346[0x5c])
            {
                PreS();
                PostS();
                S();
            }
        }
        restored = 1;
        F(char,0x65) = Save(0, 0, F(int,0x68), F(int,0x6c));
    }
    if (restored)
    {
    if ((((F(char,0x1fd)))))
    {
        if ((((F(Cfg684*,0x48)->opts[0x49c]))))
        {
            Cleanup();
        }
    }
    if (*F(void**,0x1d4) != F(void*,0x1d4))
    {
        {
            int a;
            a = F(int,0x1f8);
            d = *(int*)(F(Cfg684*,0x48)->misc + 0x2ec) + a;
            {
                int c = F(int,0x158);
                if (c > d || c < a)
                {
                    ProcDirty();
                }
            }
        }
    }
    }
    else
    {
        if (*F(void**,0x1d4) != F(void*,0x1d4))
        {
            ClearDirty();
        }
    }
    done:
    F(char,0x109) = 0;
    Flush();
    if (restored != 0 || !(DAT_00b43cc4->opts[0x5c]) == 0)
    {
        PreS();
        PostS();
        S();
    }
    if ((DAT_00b43cc4->opts)[0x3c] != 0)
    {
        PreD();
        D();
        PostD();
    }
    F(Ctx684*,0x11c)->SetLighting(0);
    F(Ctx684*,0x11c)->SetFog(0, 0, 3.4028235e38f, 3.4028235e38f);
    Post();
    if (0 == F(Cfg684*,0x48)->opts[0x2dc])
    {
        F(int,0x258) = 0;
        F(int,0x25c) = 0;
    }
    else
    {
        char *c_2;
        Shake();
        {
            Cfg684* c = F(Cfg684*,0x48);
            {
                F(int,0x258) = F(int,0x258) + *(int*)(((c->misc)) + 0x44);
            }
            {
                {
                    char* c_532 = c->misc;
                    c_2 = c_532;
                }
                F(int,0x25c) = F(int,0x25c) + *(int*)(c_2 + 0x1c);
            }
        }
    }
    {
        float a_612 = (float)F(int,0x25c) + F(float,0x84);
        F(Cam684*,0x8c)->SetTweak(F(float,0x80) - (float)F(int,0x258), a_612);
    }
    *(int*)((char*)F(void*,0x11c) + 0x20) = 0;
    F(char,0x108) = 0;
    return 1;
}
#pragma code_seg()

