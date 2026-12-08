//@@block 005A8ED0
typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54(u32); void FUN_0090cf63(void*); }
extern u32 DAT_00b22d40;
extern u32 PTR_FUN_00aa0b88[], PTR_FUN_00aa0b40[];
void FUN_005b2440();
void FUN_004664a0();
void FUN_008090e0();
void FUN_005a6220(int);
void FUN_005ec750(int);
void FUN_005b2b50();
void FUN_005e5620(u32);
void FUN_005a90a0();
void FUN_005a62b0();
void FUN_00461210(u32*);
void FUN_00465a10(u32*);

struct G1278W_005A8ED0 { void FUN_005b2b50(); };
struct G1278B_005A8ED0
{
    void *vt0;
    void *vt4;
    char pad08[0x220 - 8];
    __forceinline G1278B_005A8ED0()
    {
        ((G1278W_005A8ED0 *)this)->FUN_005b2b50();
        vt0 = PTR_FUN_00aa0b88;
        vt4 = PTR_FUN_00aa0b40;
    }
};
struct G1278V_005A8ED0 { u32 a, b, c; bool f; G1278V_005A8ED0() : a(0), b(0), c(0), f(1) {} };
struct G1278Z_005A8ED0 { u32 m[10]; char c; G1278Z_005A8ED0() { m[0] = 0; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[5] = 0; m[6] = 0; m[7] = 0; m[8] = 0; m[9] = 0; c = 0; } };
struct G1278C_005A8ED0 : G1278B_005A8ED0
{
    G1278V_005A8ED0 v220;
    G1278Z_005A8ED0 z230;
    u32 m25c, m260, m264, m268, m26c, m270, m274, m278;
    G1278C_005A8ED0();
};
#pragma code_seg(".text$005A8ED0")
G1278C_005A8ED0::G1278C_005A8ED0()
{
    DAT_00b22d40 = DAT_00b22d40;
    u32 c_50 = DAT_00b22d40;
     u32 u;
    {
        u32 h = DAT_00b22d40;
        m25c = h;
        m260 = c_50;
        m264 = h;
    }
    m278 = 0;
    u = c_50;
    m268 = 0x41200000;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005A8ED0
// cleaner: volatile removed (automatic)
