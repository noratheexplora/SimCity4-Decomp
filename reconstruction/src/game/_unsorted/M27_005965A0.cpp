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
int FUN_005e55e0(u32);
void FUN_00676b80(void*,void*);
float FUN_0067bba0(int);
extern char* PTR_DAT_00b0a38c;
extern char* PTR_DAT_00b0a3fc;
extern char* PTR_DAT_00b0a400;
extern u32 PTR_FUN_00a9fa08[];
extern u32 PTR_FUN_00a9fb88[];
extern u32 PTR_FUN_00a9fb98[];
extern u32 PTR_FUN_00a9fba8[];
extern u32 PTR_FUN_00a9fbb8[];
extern u32 PTR_FUN_00a9fc38[];
extern u32 PTR_FUN_00a9fc48[];
extern u32 PTR_FUN_00a9fc58[];
extern u32 PTR_FUN_00a9fc68[];
extern u32 PTR_FUN_00a9fc78[];
extern u32 PTR_FUN_00a9fc88[];
extern u32 PTR_FUN_00a9fc98[];
extern u32 PTR_FUN_00a9fca8[];
extern u32 PTR_FUN_00a9fcb8[];
extern u32 PTR_FUN_00a9fcc8[];
extern char* PTR_s_amplitude_00b0a3cc;
extern char* PTR_s_color255_00b0a3f0;
extern char* PTR_s_color_00b0a3e8;
extern char* PTR_s_colour255_00b0a3f4;
extern char* PTR_s_colour_00b0a3ec;
extern char* PTR_s_effectBase_00b0a388;
extern char* PTR_s_frequency_00b0a3d0;
extern char* PTR_s_friction_00b0a390;
extern char* PTR_s_instance_00b0a2a4;
extern char* PTR_s_length_00b0a3c8;
extern char* PTR_s_length_00b0a3e0;
extern char* PTR_s_model_00b0a384;
extern char* PTR_s_shakeAspect_00b0a3d4;
extern char* PTR_s_strength_00b0a3e4;
extern char* PTR_s_table_00b0a3d8;

void FUN_00595d40();
void FUN_00595fb0();
void FUN_00596090();
void FUN_00596190();
void FUN_005967d0();
void FUN_005965b0(float *a, int *b, int *c);

#pragma code_seg(".text$005965A0")
bool __fastcall FUN_005965a0(int t) { return P(t,-0x454) != 0; }

#pragma code_seg()
