//@@block 004985A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" char* FUN_0090cf54_004985A0(unsigned);
extern "C" void FUN_0090cf63_004985A0(void*);
extern "C" char FUN_0091b6ca_004985A0(void*);
extern int PTR_00a80810_004985A0;
extern char DAT_00a8699c_004985A0[];
extern char DAT_00a869a3_004985A0[];
extern char DAT_00a85ad8_004985A0[];
extern char DAT_00a85ad9_004985A0[];
struct Str724_004985A0 {
    char* b; char* e; char* c;
    void FUN_0040ebc0(const char*, const char*, char*);
    void FUN_004081d0(char*, char*, char*);
    void FUN_0090e4d8(int, int);
};
struct RS724_004985A0 {
    void* vt; Str724_004985A0 s; int rc;
    void FUN_00578390();
    void FUN_0090e4d8(int, int);
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = FUN_0090cf54_004985A0(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
    }
    __forceinline void fini() {
        char* p = s.b;
        vt = &PTR_00a80810_004985A0;
        if (p) FUN_0090cf63_004985A0(p);
    }
};
extern RS724_004985A0 DAT_00b21708_004985A0;
extern "C" void FUN_00602230_004985A0(RS724_004985A0*);
extern "C" void FUN_00498270_004985A0(RS724_004985A0*, RS724_004985A0*);
struct LM724_004985A0 { V4 V4 V4 V1 V1 V1 virtual void f15(RS724_004985A0*, int); };
extern "C" LM724_004985A0* FUN_00913d7a_004985A0();
struct cSC4Nation724_004985A0 {
    char FUN_00497cf0_004985A0();
    char FUN_004985a0();
};
#pragma code_seg(".text$004985A0")
char cSC4Nation724_004985A0::FUN_004985a0()
{
    if (DAT_00b21708_004985A0.s.b != DAT_00b21708_004985A0.s.e && FUN_0091b6ca_004985A0(&DAT_00b21708_004985A0))
    {
        RS724_004985A0 str;
        {
            char tmp;
            str.init();
            str.vt = &PTR_00a80810_004985A0;
            str.rc = 0;
            FUN_00602230_004985A0(&str);
            str.s.FUN_0040ebc0(DAT_00a8699c_004985A0, DAT_00a869a3_004985A0, &tmp);
            str.s.FUN_0040ebc0(DAT_00a85ad8_004985A0, DAT_00a85ad9_004985A0, &tmp);
            FUN_00498270_004985A0(&DAT_00b21708_004985A0, &str);
            if (FUN_00913d7a_004985A0())
            {
                str.FUN_0090e4d8(0, -1);
                FUN_00602230_004985A0(&str);
                {
                    RS724_004985A0 s2;
                    s2.FUN_00578390();
                    FUN_00913d7a_004985A0()->f15(&s2, 0);
                    str.s.FUN_004081d0(s2.s.b, s2.s.e, &tmp);
                    str.s.FUN_0040ebc0(DAT_00a85ad8_004985A0, DAT_00a85ad9_004985A0, &tmp);
                    str.s.FUN_0040ebc0(DAT_00a8699c_004985A0, DAT_00a869a3_004985A0, &tmp);
                    str.s.FUN_0040ebc0(DAT_00a85ad8_004985A0, DAT_00a85ad9_004985A0, &tmp);
                    FUN_00498270_004985A0(&DAT_00b21708_004985A0, &str);
                    s2.fini();
                }
            }
        }
        char r = FUN_00497cf0_004985A0();
        str.fini();
        return r;
    }
    return 0;
}
#pragma code_seg()
