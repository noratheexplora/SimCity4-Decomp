//@@block 005AB600
typedef unsigned long u32_005AB600;
#define P(p,o) (*(u32_005AB600*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54_005AB600(u32_005AB600); void FUN_0090cf63_005AB600(void*); }
void FUN_005db4b0_005AB600(int*, int*);
void FUN_005dad50_005AB600(int*, int*);
void FUN_005a3cc0_005AB600(int*, int);
void FUN_005daa80_005AB600(int*, u32_005AB600*);
void FUN_005ab3f0_005AB600(int*, int);
int* FUN_005ab4c0_005AB600(int*, int*);
int* FUN_005ab510_005AB600(int*, int*);
void FUN_00408420_005AB600(u32_005AB600,u32_005AB600,void*);
void FUN_00408a70_005AB600(u32_005AB600,u32_005AB600,void*);
void FUN_005888a0_005AB600(u32_005AB600);
void FUN_005811f0_005AB600(int*, int);
void FUN_00589af0_005AB600(int);
void FUN_005a4ad0_005AB600(int*, int);
int FUN_005ab920_005AB600(int,int,int);
int FUN_005ab920_005AB600(int,int,int,void*,int);

struct S408420_946_005AB600 { u32_005AB600 st, fi, en; void F(u32_005AB600,u32_005AB600,void*); void Z() { st = 0; fi = 0; en = 0; } };
#pragma code_seg(".text$005AB600")
u32_005AB600 * FUN_005ab600_005AB600(u32_005AB600 *a, int n, u32_005AB600 *c)
{
    u32_005AB600 *p1 = c, *p3 = a;
    unsigned i2;
    i2 = n;
    while (i2 > 0)
    {
        if (0 != p3)
        {
            *p3 = *p1;
            S408420_946_005AB600 *s = (S408420_946_005AB600 *)(p3 + 1);
            s->Z();
            s->F(p1[1], p1[2], &a);
            p3[4] = p1[4];
            p3[5] = p1[5];
        }
        p3 += 6;
        i2--;
    }
    return p3;
}
#pragma code_seg()







