// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FeatureManager_VT {        // vtable 00a88274, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsFeatureEnabled(int);   // +0x14
    virtual int IsExpansionPackInstalled(int);   // +0x18
    virtual int GetCurrentExpansionPack();   // +0x1c
    virtual int slot8(int);   // +0x20
};
// ---- end generated types ----
//@@block 0046FBF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Reg879 { V64 V4 V1 virtual void Register(void*, int); };
struct RB879 { int color; RB879* parent; RB879* left; RB879* right; };
struct Set879 { RB879* h; unsigned n; void Erase(RB879*); };
struct File879 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct Key879 { unsigned t, g, i; };
struct Str879 { char* b; char* e; char* c; void Init(const char* f, const char* l, char* alloc); };
struct Fn879 { void* vt; Str879 s; int x; };
struct Ini879 { char d[0x3c]; Ini879* Ctor(File879*); bool Enum(Fn879*, void*, int); void Dtor(); };
extern unsigned char g879_inited;
extern Reg879* g879_reg;
extern unsigned g879_mask;
extern Set879 g879_set;
extern void* g879_fnvt[];
bool __cdecl FUN_005f9670(Key879*, File879**, int);
void __cdecl FUN_0090cf63(void*);
void __cdecl FUN_0046fa20();
void __cdecl FUN_0046fb10();
#pragma code_seg(".text$0046FBF0")
bool __cdecl FeatureStaticInit879()
{
    if (g879_inited == 0)
    {
        g879_inited = 1;
        g879_reg->Register((void*)FUN_0046fa20, 0);
        g879_mask = 0;
        if (g879_set.n)
        {
            g879_set.Erase(g879_set.h->parent);
            g879_set.h->left = g879_set.h;
            g879_set.h->parent = 0;
            g879_set.h->right = g879_set.h;
            g879_set.n = 0;
        }
        int i = 0;
        int n = 32;
        {
            do
            {
                Key879 k;
                File879* f;
                k.t = 0;
                k.g = 0x8a5971c5;
                k.i = i + 0x2b563701;
                f = 0;
                if (FUN_005f9670(&k, &f, 0))
                {
                    g879_mask |= 1 << i;
                    Ini879 ini;
                    ini.Ctor(f);
                    char alloc;
                    Fn879 fn;
                    fn.s.b = 0;
                    fn.s.e = 0;
                    fn.s.c = 0;
                    fn.s.Init("Features", "Features" + 8, &alloc);
                    (fn.vt) = g879_fnvt;
                    fn.x = 0;
                    ini.Enum(&fn, (void*)FUN_0046fb10, 0);
                    (fn.vt) = g879_fnvt;
                    if (fn.s.b)
                    {
                        FUN_0090cf63(fn.s.b);
                    }
                    ini.Dtor();
                }
                if (f)
                {
                    f->Release();
                }
                i++;
            }
            while (--n);
        }
    }
    return true;
}
#pragma code_seg()










