//@@block 0050DD30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_005e55e0(unsigned n);
struct StrArg { V4 V1 virtual char* c_str(); };
struct CmdLine {
    V16 virtual StrArg* Arg(int i);
    char pad[0x38];
    CmdLine(char* s);
    ~CmdLine();
    int argc();
};
struct Cmd { int group; int id; StrArg* text; };
struct PathView {
    V1 virtual void AddRef();
    virtual void Release();
    char pad[0x14];
    int mode;
    PathView();
    static void* operator new(unsigned n) { return FUN_005e55e0(n); }
    char Init();
    void SetFlag(int v);
    void Shutdown();
};
struct Sched { V16 V16 virtual void Add(PathView* v, int a, int b); virtual void Remove(PathView* v); };
struct Drive { V16 V16 V1 virtual void Reset(); };
struct CityA { V16 V16 V16 V1 virtual Drive* GetDrive(); };
struct DispView { void ShowAll(int a, int b); };
struct CityB { V16 V4 V1 V1 virtual DispView* GetView(); };
char FUN_00418a40(char* a, const char* b);
void FUN_00506850(int a, int b);
extern "C" int atoi(const char* s);
extern PathView* DAT_00b21ba0;
extern Sched* DAT_00b43dd0;
extern CityA* DAT_00b43cec;
extern CityB* DAT_00b43d04;
extern char DAT_00b09968;
struct AutoMgr { char DoMessage(Cmd* m); };
#pragma code_seg(".text$0050DD30")
char AutoMgr::DoMessage(Cmd* m)
{
    if (m->group == 0x230e27ac) {
        if (m->id == 0xe97fcbc8) {
            CmdLine cl(m->text->c_str());
            CmdLine& rc = cl;
            if (!DAT_00b21ba0) {
                Sched* s = DAT_00b43dd0;
                PathView* v = new PathView;
                DAT_00b21ba0 = v;
                v->AddRef();
                DAT_00b21ba0->Init();
                DAT_00b21ba0->SetFlag(1);
                s->Add(DAT_00b21ba0, 5, 1000);
            }
            if (DAT_00b21ba0 && rc.argc() >= 2) {
                DAT_00b21ba0->mode = atoi(rc.Arg(1)->c_str());
                return 1;
            }
            DAT_00b21ba0->mode = -1;
            return 1;
        }
        if (m->id == 0xe97fcbc9) {
            if (DAT_00b21ba0) {
                DAT_00b43dd0->Remove(DAT_00b21ba0);
                DAT_00b21ba0->Shutdown();
                DAT_00b21ba0->Release();
                DAT_00b21ba0 = 0;
            }
            return 1;
        }
        if (m->id == 0xb70c96d) {
            CmdLine cl(m->text->c_str());
            CmdLine& rc = cl;
            if (rc.argc() >= 2) {
                StrArg* s = rc.Arg(1);
                if (FUN_00418a40(s ? (char*)s + 4 : 0, "reset")) {
                    Drive* d = DAT_00b43cec->GetDrive();
                    if (d)
                        d->Reset();
                    return 1;
                }
            }
            FUN_00506850(0, 0);
            return 1;
        }
        if (m->id == 0xcc478b79) {
            CmdLine cl(m->text->c_str());
            CmdLine& rc = cl;
            if (rc.argc() >= 2) {
                StrArg* s = rc.Arg(1);
                char r = FUN_00418a40(s ? (char*)s + 4 : 0, "off");
                DAT_00b09968 = 0;
                if (r)
                    return 1;
            }
            DAT_00b09968 = 1;
            return 1;
        }
        if (m->id == 0x6bb354c7) {
            if (DAT_00b43d04) {
                DispView* v = DAT_00b43d04->GetView();
                if (v)
                    v->ShowAll(4, 0);
            }
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()








// submitted: wave10-d; model claude-opus-5-5
// improves: 0050DD30
// cleaner: real new-expression with class operator new and declared ctor instead of manual alloc + Ctor() + null select
