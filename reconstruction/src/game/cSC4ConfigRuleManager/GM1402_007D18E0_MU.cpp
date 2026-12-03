//@@block 007D18E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
extern "C" void* FUN_0090cf54_007D18E0(unsigned);
extern "C" void FUN_0090cf63_007D18E0(void*);
extern "C" char FUN_00418a40_007D18E0(void*, const char*);
extern "C" void FUN_00602210_007D18E0(void*);
extern void* PTR_FUN_00a80810_007D18E0[];
struct ZStr_007D18E0 { char* b; char* e; char* c; void FUN_0090eac5__007D18E0(); };
struct ZS_007D18E0 {
    void* vt; ZStr_007D18E0 s; int x;
    __forceinline ZS_007D18E0() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54_007D18E0(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = PTR_FUN_00a80810_007D18E0; x = 0;
    }
    __forceinline ~ZS_007D18E0() { vt = PTR_FUN_00a80810_007D18E0; if (s.b) FUN_0090cf63_007D18E0(s.b); }
    void FUN_0090eac5();
};
struct Al_7D18E0_007D18E0 { Al_7D18E0_007D18E0() {} };
struct KS_007D18E0 {
    void* vt; char* b; char* e; char* c; int x;
    void FUN_00407fa0(const char*, const char*, const Al_7D18E0_007D18E0&);
    __forceinline KS_007D18E0(const char* a, const char* z, const Al_7D18E0_007D18E0& al = Al_7D18E0_007D18E0()) {
        b = 0; e = 0; c = 0;
        ((KS_007D18E0*)((char*)this + 4))->FUN_00407fa0(a, z, al);
        vt = PTR_FUN_00a80810_007D18E0; x = 0;
    }
    __forceinline ~KS_007D18E0() { vt = PTR_FUN_00a80810_007D18E0; if (b) FUN_0090cf63_007D18E0(b); }
};
struct CLI_007D18E0 { V4 V4 virtual char f8(const KS_007D18E0&, ZS_007D18E0*, int); };
struct CL_007D18E0 { void* vt; int d[14]; void FUN_00914a30(void*); void FUN_00419490(); };
struct App_007D18E0 { V16 V4 V1 virtual void* f21(); };
extern "C" App_007D18E0* FUN_008793ec_007D18E0();
struct StdS_007D18E0 {
    char* b; char* e; char* c;
    void FUN_004081d0(char*, char*, const Al_7D18E0_007D18E0&);
    void FUN_0040ebc0(const char*, const char*, const Al_7D18E0_007D18E0&);
};
struct Pr_007D18E0 { char* b; char* e; };
struct Log_007D18E0 { V1 V1 V1 virtual void f3(int, int, int); virtual char f4(); virtual void f5(); V16 V4 V1 V1 virtual void f28(void*); };
struct Cfg_007D18E0 {
    char p0[0x28];
    char* m28;
    char p2c[0x18];
    char m44[4];
    StdS_007D18E0 m48;
    char p54[0x18];
    char m6c[4];
    void FUN_007cef40_007D18E0();
    void FUN_007d10b0_007D18E0();
    void FUN_007ce260_007D18E0();
    void SetOptionsFromConfiguration();
};
#pragma code_seg(".text$007D18E0")
void Cfg_007D18E0::SetOptionsFromConfiguration()
{
    CL_007D18E0 cl;
    cl.FUN_00914a30(FUN_008793ec_007D18E0()->f21());
    {
    char on = 1;
    ZS_007D18E0 s;
    char ok;
    {
        KS_007D18E0 k("writeLog", "writeLog" + 8);
        ok = ((CLI_007D18E0*)&cl)->f8(k, &s, 1);
    }
    if (ok)
    {
        s.FUN_0090eac5();
        char* d = s.s.b;
        if ((s.s.e - d) == 3 && !memcmp(d, "off", (s.s.e - d)))
        {
            on = 0;
            goto apply;
        }
        if (FUN_00418a40_007D18E0(&s.s, "on"))
        {
            on = 1;
        }
    }
    {
        char* dir = m44;
        FUN_00602210_007D18E0(dir);
        char* q = m28 + 0x50;
        Pr_007D18E0* pr = q ? (Pr_007D18E0*)(q + 4) : 0;
        char* e = pr->e;
        char* b = pr->b;
        StdS_007D18E0* st = &m48;
        st->FUN_004081d0(b, e, Al_7D18E0_007D18E0());
        st->FUN_0040ebc0("-config-log.txt", "-config-log.txt" + 15, Al_7D18E0_007D18E0());
        Log_007D18E0* lg = (Log_007D18E0*)m6c;
        lg->f28(dir);
        lg->f3(2, 1, 1);
        FUN_007cef40_007D18E0();
    }
    apply:
    FUN_007d10b0_007D18E0();
    if (on)
    {
        FUN_007ce260_007D18E0();
        Log_007D18E0* lg = (Log_007D18E0*)m6c;
        if (lg->f4())
        {
            lg->f5();
        }
    }
    }
    cl.FUN_00419490();
}
#pragma code_seg()






