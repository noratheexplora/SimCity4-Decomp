//@@block 0058E3E0
typedef unsigned int u32_0058E3E0;
#define P(p,o) (*(u32_0058E3E0*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54_0058E3E0(u32_0058E3E0); void FUN_0090cf63_0058E3E0(void*); }
extern int* DAT_00b43ccc_0058E3E0;
extern int* DAT_00b43cf8_0058E3E0;
extern u32_0058E3E0 DAT_00b22c5c_0058E3E0;
int FUN_009133da_0058E3E0(u32_0058E3E0);
int FUN_009134d6_0058E3E0();
void FUN_0058d940_0058E3E0(int,int,int,float,u32_0058E3E0);

extern float DAT_00b22c5c_f_0058E3E0;
template <class T> struct W_prmw_0058E3E0 { T v; W_prmw_0058E3E0() {} W_prmw_0058E3E0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0058E3E0 &operator=(T x) { v = x; return *this; } };
struct V3_58E_0058E3E0 { W_prmw_0058E3E0<float> x, y, z; V3_58E_0058E3E0() { x = DAT_00b22c5c_f_0058E3E0; y = DAT_00b22c5c_f_0058E3E0; z = DAT_00b22c5c_f_0058E3E0; } };
struct M3_58E_0058E3E0 { V3_58E_0058E3E0 r[3]; __forceinline M3_58E_0058E3E0() {}
    void SetIdentity() {
        r[1].x = 0.0f;
        r[2].x = 0.0f;
        r[0].x = 1.0f;
        r[0].y = 0.0f;
        r[2].y = 0.0f;
        r[1].y = 1.0f;
        r[0].z = 0.0f;
        r[1].z = 0.0f;
        r[2].z = 1.0f;
    }
};
struct T58E_0058E3E0 {
    bool b0_0058E3E0; bool b1_0058E3E0; M3_58E_0058E3E0 m; V3_58E_0058E3E0 t; W_prmw_0058E3E0<float> s; int i38; int i3c; W_prmw_0058E3E0<int> i40;
    T58E_0058E3E0();
};
#pragma code_seg(".text$0058E3E0")
T58E_0058E3E0::T58E_0058E3E0() : b0_0058E3E0(false), b1_0058E3E0(false)
{
    m.SetIdentity();
    s = 1.0f;
    t.x = 0.0f;
    t.y = 0.0f;
    t.z = 0.0f;
    b1_0058E3E0 = false;
    b0_0058E3E0 = false;
    i38 = 0;
    i40 = 0;
}
#pragma code_seg()
