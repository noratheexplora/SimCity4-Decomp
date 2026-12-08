// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMapView_00ab7e60_VT {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID();   // +0x10
    virtual int IsFlagSet(int);   // +0x14
    virtual int SetWinGenFlag(int, int);   // +0x18
    virtual int SetWinProc(int);   // +0x1c
    virtual int GetZoom();   // +0x20
    virtual int GetWinProcAs(int, int);   // +0x24
    virtual int GetUserArea(int);   // +0x28
    virtual int SetUserArea(int);   // +0x2c
    virtual int SetBackgroundBitmap(int);   // +0x30
    virtual int GetBackgroundBitmap(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14(int);   // +0x38
    virtual int GetBackgroundBitmap_15(int, int);   // +0x3c
    virtual int SetBackgroundBlitType(int);   // +0x40
    virtual int GetBackgroundBlitType(int);   // +0x44
    virtual int SetUserData(int, int);   // +0x48
    virtual int GetUserData(int);   // +0x4c
    virtual int SetUserData_20(int, int);   // +0x50
    virtual int GetUserData_21(int, int, int);   // +0x54
    virtual int SetSegmentID();   // +0x58
    virtual int GetUserData_23(int, int);   // +0x5c
    virtual int RemoveUserData(int);   // +0x60
    virtual int SetGutters(int, int, int, int);   // +0x64
    virtual int GetGutters(int, int);   // +0x68
    virtual int SetGutters_27(int, int, int, int);   // +0x6c
    virtual int GetGutters_28(int, int);   // +0x70
    virtual int AddColorBar(int, int, int, int);   // +0x74
    virtual int AddDividerH(int, int);   // +0x78
    virtual int RemoveColorBar(int);   // +0x7c
};
struct cIGZMessageServer_VT {        // interface, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int, int);   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int slot6(int, int);   // +0x18
    virtual int slot7(int, int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11(int);   // +0x2c
};
struct cIGZMessage2Standard_VT {        // interface, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int, int);   // +0xc
    virtual int GetParameterCount();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetID();   // +0x24
    virtual int GetID_10();   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int SetSegmentID();   // +0x38
    virtual int SetSegmentID_15();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23();   // +0x5c
    virtual int GetArrowsImage();   // +0x60
    virtual int GetArrowsImage_25();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int, int);   // +0x74
    virtual int slot30(int);   // +0x78
    virtual int slot31();   // +0x7c
    virtual int GZCOM();   // +0x80
    virtual int slot33(int);   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35(int, int);   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37(int);   // +0x94
};
// ---- end generated types ----
//@@block 007A56E0
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V20(x) V4(x##a) V4(x##b) V4(x##c) V4(x##d) V4(x##e)

struct cIGZMessage2Standard { unsigned type; unsigned id; unsigned cmd; };

struct cIGZWinChild {
    virtual void s0(); virtual void s1();
    virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool IsVisible();
    V20(p) V4(q) V4(r)
    virtual bool GetChildAs(unsigned id, unsigned iid, void** out);
};

struct cRZAutoRefCountWin {
    cIGZWinChild* p;
    __forceinline cRZAutoRefCountWin() : p(0) {}
    __forceinline ~cRZAutoRefCountWin() { if (p) p->Release(); }
    void** AsPPVoid();
};

struct cRZAutoRefRaw {
    cIGZWinChild* p;
    __forceinline cRZAutoRefRaw() : p(0) {}
    void** AsPPVoid();
};

struct cIGZMessageServer {
    V20(a)
    virtual void Post(unsigned id, int a, int b);
};
extern cIGZMessageServer* g_00B43CB0;

struct cMapViewBase {
    virtual void b0(); virtual void b1(); virtual void b2();
    virtual void SetDisplayMode(int mode);
    int m4;
};

struct cGZWinGen {
    V4(a) V4(b)
    virtual void w8(); virtual void w9(); virtual void w10();
    virtual cIGZWinChild* GetParentWin();
    virtual bool DoMessage(cIGZMessage2Standard* msg);
    V20(c) V20(d) V4(e) V4(f) V4(g) V4(h)
    virtual void w69();
    virtual void Refresh();

    char pad4[0x44];
    void* m48;
    char pad4c[0x13c - 0x4c];
    int m13c;
    char pad140[0x998 - 0x140];
    int m998;
    int m99c;
    int m9a0;
    char b9a4;
};

bool FilterUICommandMessage(cIGZMessage2Standard* msg);
void __fastcall SC4DoButtonExclusion(int base, int count, int button, void* win);
void __fastcall EnableChildWinSequence(void* win, int base, int count, int enable);

struct cSC4WinMapView : cMapViewBase, cGZWinGen {
    void OnViewModeButtonSelected(int id, int mode);
    void OnDesirabilityModeButtonSelected(int id, int mode);
    void OnTrafficModeButtonSelected(int id, int mode);
    bool ShowDesirableWindow();
    bool ShowTrafficWindow();
    bool ShowLargeWindow();
    bool ShowSmallWindow();
    char DisplayLegend(int mode);
    void ResetDataView();
    bool UpdateHighlights();
    void Update();
    virtual bool DoMessage(cIGZMessage2Standard* msg);
};

#pragma code_seg(".text$007A56E0")
bool cSC4WinMapView::DoMessage(cIGZMessage2Standard* msg)
{
    if (msg->type == 3)
    {
        if (!FilterUICommandMessage(msg))
        {
            return true;
        }
        if (msg->id == 0x287259f6)
        {
            switch (msg->cmd)
            {
                case 0x5001:
                case 0x5101:
                OnViewModeButtonSelected(0x5001, 0);
                break;
                case 0x5002:
                case 0x5102:
                OnViewModeButtonSelected(0x5002, 5);
                break;
                case 0x5003:
                case 0x5103:
                OnViewModeButtonSelected(0x5003, 3);
                break;
                case 0x5004:
                case 0x5104:
                OnViewModeButtonSelected(0x5004, 0x1b);
                break;
                case 0x5005:
                case 0x5105:
                SC4DoButtonExclusion(0x5001, 0x11, 0x5005, m48);
                ShowDesirableWindow();
                SetDisplayMode(m998);
                DisplayLegend(m998);
                m9a0 = m998;
                break;
                case 0x5006:
                case 0x5106:
                OnViewModeButtonSelected(0x5006, 0xa);
                break;
                case 0x5007:
                case 0x5107:
                OnViewModeButtonSelected(0x5007, 7);
                break;
                case 0x5008:
                case 0x5108:
                {
                    SC4DoButtonExclusion(0x5001, 0x11, 0x5008, m48);
                    ShowTrafficWindow();
                    cRZAutoRefCountWin child;
                    if (GetParentWin()->GetChildAs(0x8001, 0x8810, child.AsPPVoid()) && child.p->IsVisible())
                    {
                        SetDisplayMode(9);
                        DisplayLegend(9);
                        m9a0 = 9;
                    }
                    else
                    {
                        SetDisplayMode(m99c);
                        DisplayLegend(m99c);
                        m9a0 = m99c;
                    }
                    break;
                }
                case 0x5009:
                case 0x5109:
                OnViewModeButtonSelected(0x5009, 0x20);
                break;
                case 0x500a:
                case 0x510a:
                OnViewModeButtonSelected(0x500a, 2);
                break;
                case 0x500b:
                case 0x510b:
                OnViewModeButtonSelected(0x500b, 1);
                break;
                case 0x500c:
                case 0x510c:
                OnViewModeButtonSelected(0x500c, 0x1e);
                break;
                case 0x500d:
                case 0x510d:
                OnViewModeButtonSelected(0x500d, 0x1c);
                break;
                case 0x500e:
                case 0x510e:
                OnViewModeButtonSelected(0x500e, 8);
                break;
                case 0x500f:
                case 0x510f:
                OnViewModeButtonSelected(0x500f, 0x18);
                break;
                case 0x5010:
                case 0x5110:
                OnViewModeButtonSelected(0x5010, 0x19);
                break;
                case 0x5011:
                case 0x5111:
                OnViewModeButtonSelected(0x5011, 0x1a);
                break;
                case 0x6001:
                case 0x6101:
                OnDesirabilityModeButtonSelected(0x6001, 0x28);
                break;
                case 0x6002:
                case 0x6102:
                OnDesirabilityModeButtonSelected(0x6002, 0x29);
                break;
                case 0x6003:
                case 0x6103:
                OnDesirabilityModeButtonSelected(0x6003, 0x2a);
                break;
                case 0x6004:
                case 0x6104:
                OnDesirabilityModeButtonSelected(0x6004, 0x32);
                break;
                case 0x6005:
                case 0x6105:
                OnDesirabilityModeButtonSelected(0x6005, 0x33);
                break;
                case 0x6006:
                case 0x6106:
                OnDesirabilityModeButtonSelected(0x6006, 0x34);
                break;
                case 0x6007:
                case 0x6107:
                OnDesirabilityModeButtonSelected(0x6007, 0x35);
                break;
                case 0x6008:
                case 0x6108:
                OnDesirabilityModeButtonSelected(0x6008, 0x36);
                break;
                case 0x6009:
                case 0x6109:
                OnDesirabilityModeButtonSelected(0x6009, 0x3c);
                break;
                case 0x600a:
                case 0x610a:
                OnDesirabilityModeButtonSelected(0x600a, 0x3d);
                break;
                case 0x600b:
                case 0x610b:
                OnDesirabilityModeButtonSelected(0x600b, 0x3e);
                break;
                case 0x600c:
                case 0x610c:
                OnDesirabilityModeButtonSelected(0x600c, 0x3f);
                break;
                case 0x8001:
                SC4DoButtonExclusion(0x8001, 2, 0x8001, m48);
                EnableChildWinSequence(m48, 0x8003, 0xa, 0);
                SetDisplayMode(9);
                DisplayLegend(9);
                break;
                case 0x8002:
                SC4DoButtonExclusion(0x8001, 2, 0x8002, m48);
                EnableChildWinSequence(m48, 0x8003, 0xa, 1);
                SetDisplayMode(m99c);
                DisplayLegend(m99c);
                break;
                case 0x8003:
                OnTrafficModeButtonSelected(0x8003, 0x4c);
                break;
                case 0x8004:
                OnTrafficModeButtonSelected(0x8004, 0x4d);
                break;
                case 0x8005:
                OnTrafficModeButtonSelected(0x8005, 0x4e);
                break;
                case 0x8006:
                OnTrafficModeButtonSelected(0x8006, 0x4f);
                break;
                case 0x8007:
                OnTrafficModeButtonSelected(0x8007, 0x50);
                break;
                case 0x8008:
                OnTrafficModeButtonSelected(0x8008, 0x51);
                break;
                case 0x8009:
                OnTrafficModeButtonSelected(0x8009, 0x52);
                break;
                case 0x800a:
                OnTrafficModeButtonSelected(0x800a, 0x53);
                break;
                case 0x800b:
                OnTrafficModeButtonSelected(0x800b, 0x54);
                break;
                case 0x800c:
                OnTrafficModeButtonSelected(0x800c, 0x55);
                break;
                case 0x8100:
                SC4DoButtonExclusion(0x8100, 2, 0x8100, m48);
                b9a4 = 0;
                ResetDataView();
                break;
                case 0x8101:
                SC4DoButtonExclusion(0x8100, 2, 0x8101, m48);
                b9a4 = 1;
                ResetDataView();
                break;
                case 0x8a2871d5:
                g_00B43CB0->Post(0x6a935cf1, 0, 0);
                break;
                case 0xca2871f0:
                case 0xca2871f1:
                UpdateHighlights();
                Update();
                ShowLargeWindow();
                return true;
                case 0xea2871d9:
                case 0xea2871e9:
                Refresh();
                break;
                case 0x4a32ca92:
                case 0xea8b80a6:
                {
                    cRZAutoRefRaw child;
                    if (!(GetParentWin()->GetChildAs(0x5005, 0x8810, child.AsPPVoid())) || !(child.p->IsVisible()))
                    {
                        int mode = m13c;
                        if (mode == 0x4c)
                        {
                            DisplayLegend(m99c);
                            SetDisplayMode(m99c);
                            ShowTrafficWindow();
                            break;
                            if (child.p)
                            {
                                child.p->Release();
                            }
                        }
                        else
                        {
                            SetDisplayMode(m9a0);
                            if (mode == 9)
                            {
                                ShowTrafficWindow();
                                SetDisplayMode(9);
                                DisplayLegend(9);
                                if (child.p != 0)
                                {
                                    child.p->Release();
                                }
                                break;
                            }
                            ShowLargeWindow();
                            DisplayLegend(m9a0);
                        }
                    }
                    else
                    {
                        ShowDesirableWindow();
                        SetDisplayMode(m998);
                        DisplayLegend(m998);
                    }
                    if (child.p)
                    {
                        child.p->Release();
                    }
                    break;
                }
                case 0x0a32cac3:
                case 0xa32cacd4:
                case 0xea8b80a7:
                case 0xea8b80a8:
                ShowSmallWindow();
                break;
            }
        }
    }
    return cGZWinGen::DoMessage(msg);
}
#pragma code_seg()










