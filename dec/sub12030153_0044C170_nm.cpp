// NM 0044C170 SC4Main: orig 310 B, ours 311(+pad) B; SC4DisplayResourceError is __cdecl (draft fastcall). Remains: __except filter loads vptr before _exception_info (edx/eax swap, 4 instrs). diff 13 -> 4 lines
//@@block 0044C170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl Alloc_5e55e0(unsigned n);
extern "C" void* __cdecl _exception_info(void);
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall ExitProcess(unsigned code);
struct cGZFramework {
    V16 V16 V4 V4 virtual void DeleteThis(int);
    cGZFramework* CtorSC4();
    cGZFramework* CtorGZ();
    static void sSetFrameWork(cGZFramework* f);
    static void sSetApplication(void* a);
    static int Main(int a, int b);
};
struct ExcHelper { int Report(); };
struct IAppExc { V16 V16 V4 V4 V4 V1 virtual ExcHelper* OnException(void* info); };
struct cSC4App {
    V1 virtual void AddRef(); virtual void Release();
    char pad4[8]; IAppExc exc; char pad10[0x1c]; char iface[4];
    cSC4App* Ctor(const char* name);
};
extern bool g_useSC4FW_b21428;
extern const char* g_appName_b07ec4;
extern bool g_quiet_b07ee0;
extern int g_resErr_b21420;
void __cdecl SC4DisplayResourceError(int e);
#pragma code_seg(".text$0044C170")
int __cdecl SC4Main(int argc, int argv)
{
    cGZFramework* fw;
    cSC4App *app;
    if (!(!g_useSC4FW_b21428))
    {
        void* m = Alloc_5e55e0(0x150);
        fw = m ? ((cGZFramework*)m)->CtorSC4() : 0;
    }
    else
    {
        void* m = Alloc_5e55e0(0x150);
        fw = m ? ((cGZFramework*)m)->CtorGZ() : 0;
    }
    void* m2 = Alloc_5e55e0(0x670);
    {
        app = m2 ? ((cSC4App*)m2)->Ctor(g_appName_b07ec4) : 0;
        app->AddRef();
        int r;
        __try {
        cGZFramework::sSetFrameWork(fw);
        cGZFramework::sSetApplication(app->iface);
        r = cGZFramework::Main(argc, argv);
        app->Release();
        cGZFramework* t1 = fw;
        cGZFramework* t2 = t1;
        if (t2) t2->DeleteThis(1);
        if (!g_quiet_b07ee0) SC4DisplayResourceError(g_resErr_b21420);
    } __except (app->exc.OnException(_exception_info())->Report(), 1) {
        ExitProcess(0);
    }
    return r;
    }
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// fixes-bug: best draft calls SC4DisplayResourceError as __fastcall; the original pushes the argument and pops it (__cdecl)
// improves: 0044C170
