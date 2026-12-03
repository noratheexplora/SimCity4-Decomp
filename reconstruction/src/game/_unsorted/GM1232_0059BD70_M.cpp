//@@block 0059BD70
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
extern u32 DAT_00b22cc0;
void FUN_00676da0();
void FUN_0059b530(u32,u32);
void FUN_0059bb60(u32,u32);
void FUN_0059b570(u32,u32,u32,u32,u32,char);
void FUN_0059bba0(u32,u32,u32,u32,u32,char);
extern u32 PTR_FUN_00aa0328[];
extern u32 PTR_FUN_00a80810[];
void FUN_004089b0(int, int, int, void*);

struct G1232B_0059BD70 { char pad[12]; void Init_004089B0(G1232B_0059BD70 *p, unsigned a, unsigned b, void *r); };
struct G1232W_0059BD70 { void *vt; };
struct G1232I_0059BD70 : G1232W_0059BD70, G1232B_0059BD70 { int f10; };
struct G1232O_0059BD70 { void *vt; int a; G1232I_0059BD70 in;
  G1232O_0059BD70 *Copy_0059BD70(G1232O_0059BD70 *s); };
#pragma code_seg(".text$0059BD70")
G1232O_0059BD70 *G1232O_0059BD70::Copy_0059BD70(G1232O_0059BD70 *s)
{
    vt = PTR_FUN_00aa0328;
    a = s->a;
    G1232I_0059BD70 *si = (G1232I_0059BD70 *)((char *)s + 8);
    ((G1232B_0059BD70 *)((char *)this + 0xc))->Init_004089B0(si, 0, (unsigned)-1, &s);
    in.vt = PTR_FUN_00a80810;
    in.f10 = 0;
    return this;
}
#pragma code_seg()





