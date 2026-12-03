//@@block 0058F530
typedef unsigned int u32_0058F530;
#define P(p,o) (*(u32_0058F530*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54_0058F530(u32_0058F530); void FUN_0090cf63_0058F530(void*); }
char* __fastcall FUN_0058e020_0058F530(char*, int, int);
void FUN_0058e1d0_0058F530(int,int,int,u32_0058F530,u32_0058F530,u32_0058F530);
void FUN_0058d900_0058F530(int, float, float, u32_0058F530);
void FUN_0058e720_0058F530(u32_0058F530);
void FUN_0058e800_0058F530(u32_0058F530);
float FUN_0090fc5b_0058F530(u32_0058F530);
void FUN_008eba60_0058F530();

struct P58_0058F530 { float f; u32_0058F530 v; P58_0058F530(const P58_0058F530 &o) : f(o.f), v(o.v) {} };
void FUN_0058e1d0_h_0058F530(P58_0058F530 *, int, int, P58_0058F530, u32_0058F530);
__forceinline void pop58_0058F530(P58_0058F530 *first, P58_0058F530 *last, P58_0058F530 *result, P58_0058F530 val, u32_0058F530 c)
{
    *result = *first;
    FUN_0058e1d0_h_0058F530(first, 0, last - first, val, c);
}
#pragma code_seg(".text$0058F530")
void FUN_0058f530_0058F530(P58_0058F530 *first, P58_0058F530 *last, u32_0058F530 c)
{
    while (last - first > 1) {
        pop58_0058F530(first, last - 1, last - 1, P58_0058F530(*(last - 1)), c);
        --last;
    }
}
#pragma code_seg()







