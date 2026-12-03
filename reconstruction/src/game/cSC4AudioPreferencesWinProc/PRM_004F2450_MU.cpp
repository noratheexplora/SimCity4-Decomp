template <class T> struct W_prmw_004F2450 { T v; W_prmw_004F2450() {} W_prmw_004F2450(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004F2450 &operator=(T x) { v = x; return *this; } };
struct Sub_004F2450 { char b[8]; char Init(); };
struct cSC4AudioPreferencesWinProc_004F2450 {
    void *vt; W_prmw_004F2450<int> a; W_prmw_004F2450<int> b; char c; int d; Sub_004F2450 s; char pad[0x60]; int e;
    cSC4AudioPreferencesWinProc_004F2450 *ctor();
};
extern char PTR_FUN_00a94264_004F2450;
void __stdcall FUN_00449010_004F2450(void *p);
#pragma code_seg(".text$004F2450")
cSC4AudioPreferencesWinProc_004F2450 *cSC4AudioPreferencesWinProc_004F2450::ctor()
{
    {
        void *c_21;
        {
            void *c_72;
            c_21 = c_72;
            void * c_303 = vt;
            void * c_258 = c_303;
            c_72 = c_258;
        }
        void * c_2;
        c_2 = c_21;
    }
    void * c_1 = vt;
    vt = &PTR_FUN_00a94264_004F2450;
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    {
        Sub_004F2450 c_318 = s;
        Sub_004F2450 c_271 = c_318;
        {
            Sub_004F2450 c_166 = c_271;
            Sub_004F2450 c_130 = c_166;
        }
    }
    Sub_004F2450 c_337 = s;
    s.Init();
    e = 0;
    return this;
}
#pragma code_seg()
