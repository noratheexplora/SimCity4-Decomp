//@@block 004DB980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_004DB980 { T v; W_prmw_004DB980() {} W_prmw_004DB980(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004DB980 &operator=(T x) { v = x; return *this; } };
typedef unsigned int uint;
typedef unsigned char uchar;
struct V3_4DB_004DB980 { float x, y, z; V3_4DB_004DB980(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Mgr7_004DB980 { V4 V1 V1 V1 virtual void s7(uchar, uchar, uchar); };
struct View_004DB980 { V4 virtual void s4(int); virtual bool s5(); };
struct Cam_004DB980 { V16 V16 V1 V1 V1 virtual void s35(); virtual bool s36(int, int, V3_4DB_004DB980 *, int); };
struct Eff_004DB980 { V4 V4 V1 V1 V1 virtual void s11(int, int, int, int, int); };
struct P2c_004DB980 { V4 V4 V1 V1 virtual char s10(int); };
struct ATM_004DB980 { V4 V1 virtual void s5(void *, int); };
struct Helper { int x; void FUN_005fb2d0(int); };
struct CMBase_004DB980 { virtual void cb0_004DB980(); ~CMBase_004DB980(); };
struct CM_004DB980 : CMBase_004DB980 { virtual void cb0_004DB980(); ~CM_004DB980() {} };
struct T58_004DB980 { char pad[0x10]; CM_004DB980 cm; };
extern Mgr7_004DB980 *DAT_00b43db0_004DB980;
extern float DAT_00b21930_004DB980;
extern int DAT_00a92b40_004DB980[];
ATM_004DB980 *__stdcall FUN_00602600_004DB980();
void __cdecl FUN_005e5620_004DB980(void *);
struct Zone_004DB980 {
    char pad0[0x1c]; Cam_004DB980 *cam; int pad20; char b24; char pad25[3]; char r28[4]; P2c_004DB980 *p2c;
    char pad30[8]; Eff_004DB980 *eff; int i3c; bool b40; char pad41[3];
    W_prmw_004DB980<int> i44; W_prmw_004DB980<int> i48; int i4c; int i50; unsigned i54; T58_004DB980 *p58; char pad5c[0x10]; float f6c;
    char pad70[0x20]; Helper h90; View_004DB980 *v94;
    char FUN_005fb130_004DB980();
    char FUN_004db240_004DB980();
    bool FUN_004db980(int x, int y, uint flags);
};
#pragma code_seg(".text$004DB980")
bool Zone_004DB980::FUN_004db980(int x, int y, uint flags)
{
    DAT_00b43db0_004DB980->s7((flags >> 2) & 1, ~flags & 1, (flags >> 1) & 1);
    V3_4DB_004DB980 p(DAT_00b21930_004DB980, DAT_00b21930_004DB980, DAT_00b21930_004DB980);
    if (!cam)
        return false;
    if (v94 && v94->s5())
        v94->s4(0);
    if (cam->s36(x, y, &p, 0))
    {
        if (eff && DAT_00a92b40_004DB980[i3c])
            eff->s11(1, DAT_00a92b40_004DB980[i3c], 0, 0, 0);
        b40 = true;
        cam->s35();
        FUN_005fb130_004DB980();
        i44 = (int)(p.x / f6c);
        i48 = (int)(p.z / f6c);
        i4c = i44;
        i50 = i48;
        b24 = p2c->s10(0);
        FUN_004db240_004DB980();
        FUN_00602600_004DB980()->s5(r28, 0xc0);
        i54 = 0;
        T58_004DB980 *q = p58;
        if (q)
        {
            q->~T58_004DB980();
            FUN_005e5620_004DB980(q);
            p58 = 0;
        }
        h90.FUN_005fb2d0(0);
    }
    return true;
}
#pragma code_seg()
