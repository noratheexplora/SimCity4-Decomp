//@@block 00451C30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63_00451C30(void*);
struct StrBase_00451C30 { char* b; char* e; char* c; ~StrBase_00451C30() { if (b) FUN_0090cf63_00451C30(b); } };
struct AppStr_00451C30 : StrBase_00451C30 {
    int x;
    AppStr_00451C30();
    AppStr_00451C30(const char* src, int pos, int n);
    virtual ~AppStr_00451C30() {}
    void MakeLower();
};
struct AppPayload_00451C30 { V4 V1 virtual const char* Str(); };
struct AppCmd_00451C30 {
    AppCmd_00451C30(const char* s);
    ~AppCmd_00451C30();
    V16 virtual const char* Arg(int i);
    const char* operator[](int i) { return Arg(i); }
    int argc();
    char pad[0x38];
};
struct AppMsg_00451C30 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1
    virtual void SetType(unsigned); V4 V1 virtual void SetX(int);
    AppMsg_00451C30();
    void* operator new(unsigned n);
    char pad[0x28];
};
struct AppRef_00451C30 {
    AppMsg_00451C30* p;
    AppRef_00451C30(AppMsg_00451C30* q);
    operator AppMsg_00451C30*() const { return p; }
};
struct AppSrv_00451C30 { V4 virtual void Post(AppMsg_00451C30*, int); };
struct AppWatcher_00451C30 { char pad[0x2c]; bool GetWatchedDirectory(AppStr_00451C30&); };
struct AppSub_00451C30 { V4 V4 V1 V1 virtual void A(int, int); V4 V1 V1 V1 virtual void B(bool); };
extern AppSrv_00451C30* DAT_00b43ccc_00451C30;
extern "C" bool FUN_00418a40_00451C30(const StrBase_00451C30&, const char*);
extern "C" void FUN_005fa520_00451C30(const char*, void*);
struct cSC4App_00451C30 {
    char pad0[0xc]; AppSub_00451C30 sub; char pad10[0x1e8 - 0x10]; char m1e8[0x5d0 - 0x1e8];
    bool b5d0; char pad5d1[3]; AppWatcher_00451C30 w1; AppWatcher_00451C30 w2;
    int AddCodePlugins_00451C30(AppStr_00451C30&);
    bool DoMessage(int* m);
};
#pragma code_seg(".text$00451C30")
bool cSC4App_00451C30::DoMessage(int* m)
{
    switch ((unsigned)m[0])
    {
    case 0xc7aa61c6:
        sub.A(0, 0);
        break;
    case 0x87163754:
        {
            AppWatcher_00451C30* w = (AppWatcher_00451C30*)m[1];
            if (w == &w1 || w == &w2)
            {
                AppStr_00451C30 s;
                w->GetWatchedDirectory(s);
                if (AddCodePlugins_00451C30(s))
                {
                    AppSrv_00451C30* srv = DAT_00b43ccc_00451C30;
                    if (srv)
                    {
                        AppMsg_00451C30* q = new AppMsg_00451C30;
                        if (q)
                            q->AddRef();
                        q->SetType(0xa42396c6);
                        srv->Post(q, 0);
                        q->Release();
                    }
                }
            }
        }
        break;
    case 0x230e27ac:
        {
            int sel = m[1];
            if (sel == 0x2ab5c431)
            {
                AppCmd_00451C30 cmd_00451C30(((AppPayload_00451C30*)m[2])->Str());
                bool en = !b5d0;
                if (cmd_00451C30.argc() >= 2)
                {
                    AppStr_00451C30 s(cmd_00451C30[1], 0, -1);
                    s.MakeLower();
                    if (FUN_00418a40_00451C30(s, "on"))
                        en = true;
                    else if (FUN_00418a40_00451C30(s, "off"))
                        en = false;
                }
                if (en != b5d0)
                    sub.B(en);
                return true;
            }
            if (sel == 0x2b60e45b)
            {
                AppCmd_00451C30 cmd_00451C30(((AppPayload_00451C30*)m[2])->Str());
                if (cmd_00451C30.argc() >= 2)
                    FUN_005fa520_00451C30(cmd_00451C30[1], m1e8);
                return true;
            }
            if (sel == (int)0x8b6d4f8d)
            {
                AppSrv_00451C30* srv = DAT_00b43ccc_00451C30;
                if (srv)
                {
                    AppMsg_00451C30* q;
                    {
                        AppRef_00451C30 r(new AppMsg_00451C30);
                        q = r;
                    }
                    q->SetType(0xba44eb51);
                    q->SetX(0x3c);
                    srv->Post(q, 0);
                    q->Release();
                }
                return true;
            }
        }
        return false;
    }
    return true;
}
#pragma code_seg()


// submitted: wave12-a; model claude-opus-5-5
